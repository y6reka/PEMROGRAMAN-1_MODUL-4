a, b = map(int, input().split())

if a <= b:
    x, y = a, b
    while x <= b:
        if x == b:
            print(f"{x} {y}")
        else:
            print(f"{x} {y} - ", end="")
        x += 1
        y -= 1
else:
    x, y = a, b
    while x >= b:
        if x == b:
            print(f"{x} {y}")
        else:
            print(f"{x} {y} - ", end="")
        x -= 1
        y += 1
