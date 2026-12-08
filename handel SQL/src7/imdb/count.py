import csv

with open ("list.csv", "r") as file:
    read = csv.DictReader(file)
    counts = {}

    for row in read:
        list = row ["language"]
        if list in counts:
            counts [list ] = counts [list ] + 1
        else:
            counts [list] = 1
            
for favorite in sorted (counts ,key = counts.get , reverse = True):
    print(f"{favorite} : {counts[favorite]}")