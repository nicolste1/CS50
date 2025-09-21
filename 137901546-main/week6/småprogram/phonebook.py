people = [
    {"name": "Mr bant", "number": "47968755"},
    {"name": "Mr knut", "number": "97999997"},

]
name = input("name?")

for person in people:
    if person["name"] == name:
        number = person["number"]
        print(f"i found the number {number}")
        break
else:
    ("not found")
