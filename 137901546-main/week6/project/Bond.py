name = input("jeg heter: ")
subname = name.split()
preposjoner = ["Von","Van","De","Di"]
srjr =["Sr", "Jr", "I","II","III","IV","V","VI","VII"]
i = len(subname)-2

if subname[i+1] in srjr:
   i -= i

if subname[i] in preposjoner and i != 0:
   last_name = subname[i] + " " + subname[i+1]
else:
   last_name = subname[i+1]


print(len(subname))
print(f"the name is {last_name}, {name}")
