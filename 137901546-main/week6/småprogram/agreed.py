s = input("agree?").lower()

if s in ["y", "yes"]:
    print("agree")
elif s in ["n", "no"]:
    print("not agreed")
else:
    print("your answer where not a posibiletyy")

