#!/usr/bin/env python3

import os
import re
import argparse


OUTPUT_DIR = os.path.join(
    "addons",
    "logistics",
    "arsenals",
    "whitelists",
    "Python"
)


CATEGORIES = {
    "helmet": "Headgear",
    "nvg": "Goggles",
    "backpack": "Backpacks",
    "uniform": "Uniforms",
    "vest": "Vests",
    "weapon": "Weapons",
    "magazine": "Magazines",
}


def scan_files(filters):

    result = []

    for root, dirs, files in os.walk("."):

        if OUTPUT_DIR.lower() in root.lower():
            continue

        for f in files:

            if f != "config_lists.hpp":
                continue

            path = os.path.join(root, f)

            if not filters:
                result.append(path)
                continue

            for flt in filters:
                if flt.lower() in path.lower():
                    result.append(path)
                    break

    return result



def extract_classes(path):

    try:
        text = open(
            path,
            encoding="utf-8",
            errors="ignore"
        ).read()

    except Exception:
        return []


    # Grab quoted classname entries
    return re.findall(
        r'"([^"]+)"',
        text
    )



def classify(classname):

    name = classname.lower()


    # Ignore unit lists etc
    if not name.startswith("cra_"):
        return None


    for key, category in CATEGORIES.items():

        if f"_{key}_" in name:

            return category


    # weapon edge cases
    if "_weapon_" in name:
        return "Weapons"


    return None




def parse_files(files):

    data = {
        "Backpacks": set(),
        "Headgear": set(),
        "Goggles": set(),
        "Uniforms": set(),
        "Vests": set(),
        "Attachments": set(),
        "Weapons": set(),
        "Magazines": set(),
    }


    found = 0


    for file in files:

        print(f"Reading: {file}")

        classes = extract_classes(file)


        for classname in classes:

            category = classify(classname)

            if category:

                data[category].add(classname)
                found += 1


    return data, found




def write_files(data):

    os.makedirs(
        OUTPUT_DIR,
        exist_ok=True
    )


    for category, items in data.items():

        if category == "Magazines":
            continue


        filename = os.path.join(
            OUTPUT_DIR,
            category + ".hpp"
        )


        with open(
            filename,
            "w",
            encoding="utf-8"
        ) as f:


            f.write(
                "// Automatically generated\n"
                "// Do not edit manually\n\n"
            )


            for item in sorted(items):

                f.write(
                    f"MACRO_WHITELIST({item});\n"
                )


        print(
            f"{category}: {len(items)}"
        )




def main():

    parser = argparse.ArgumentParser()

    parser.add_argument(
        "--only",
        nargs="+"
    )


    args = parser.parse_args()


    files = scan_files(
        args.only
    )


    print(
        f"Found {len(files)} config_lists.hpp files"
    )


    data, found = parse_files(files)


    print(
        f"Found {found} classes\n"
    )


    write_files(data)




if __name__ == "__main__":
    main()