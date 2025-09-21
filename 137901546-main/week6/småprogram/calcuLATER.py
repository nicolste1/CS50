def get_int(promt):
    while True:
        try:
            return int(input(promt))
        except ValueError:

            print("not an integer")




def main():
    x = get_int("x: ")
    y = get_int("y: ")

    print(x + y)



main()
