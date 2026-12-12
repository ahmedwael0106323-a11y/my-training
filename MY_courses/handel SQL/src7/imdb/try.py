import csv

with open("list.csv", "r") as file:
    read = csv.DictReader(file)
    counts = {}

    for row in read:
        lang = row["language"]
        if lang in counts:
            counts[lang] += 1
        else:
            counts[lang] = 1

for lang in counts:
    print(f"{lang} : {counts[lang]}")