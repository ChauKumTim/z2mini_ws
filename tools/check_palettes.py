#!/usr/bin/env python3
"""Check that the driver and the web UI define the same thermal palettes."""
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
DRIVER = ROOT / "src/z2mini_gimbal/include/z2mini_gimbal/thermal_palette.hpp"
WEB_UI = ROOT / "app/z2mini_ui/src/lib/thermalPalette.js"


def read_palettes(path, start, end, name_pattern):
    """Return [(name, [numbers])] in file order."""
    text = path.read_text()
    block = text[text.index(start) + len(start):]
    block = re.sub(r"//.*", "", block[:block.index(end)])
    parts = re.split(name_pattern, block, flags=re.M)[1:]
    return [(name, [float(n) for n in re.findall(r"\d+(?:\.\d+)?", body)])
            for name, body in zip(parts[::2], parts[1::2])]


def main():
    driver = read_palettes(DRIVER, "kPalettes = {{", "}};", r'\{"(\w+)",')
    web_ui = read_palettes(WEB_UI, "PALETTES = {", "\n}", r"^  (\w+):")
    if not driver or driver != web_ui:
        print("MISMATCH between", DRIVER.name, "and", WEB_UI.name)
        for name in sorted(set(dict(driver)) | set(dict(web_ui))):
            if dict(driver).get(name) != dict(web_ui).get(name):
                print("  differs:", name)
        print("  driver order:", [n for n, _ in driver])
        print("  web UI order:", [n for n, _ in web_ui])
        return 1
    print("OK:", len(driver), "palettes match")
    return 0


if __name__ == "__main__":
    sys.exit(main())
