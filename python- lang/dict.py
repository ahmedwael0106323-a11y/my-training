people = [
    {"name": "ahmed", "num": "01063239696", "age": "18"},
    {"name": "OSMAM", "num": "6563239696", "age": "18"},
    {"name": "aLI", "num": "0106335496", "age": "18"},
]

name = input("what is your name: ").strip().lower()

for person in people:
    if person["name"].strip().lower() == name:
        print(f"found and his number is {person['num']} and  his age is {person['num']}" )
        break
else:
    print("not found")