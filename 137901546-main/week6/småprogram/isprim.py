from cs50 import get_int

N = get_int("hvor høyt skal jeg søke?")
def isprim():
    x= 2
    antallprim = 2
    prim = [2]
    for i in range(N):
        x += 1
        for tall in prim:
            y = x/tall
            if isinstance(y, int):
                print(f"{x} er et primtall")
                prim = prim + [x]
                antallprim += 1
    print("1 er et primtall", end ="")
    print(f"det er {antallprim} i verdien fra 0 til{N}")
isprim()












