n = int(input())

for i in range(1, n + 1, 2):
    if i == 1:
        print(i, end="")
    else:
        print(f" {i}", end="")
print()

if n % 2 == 0:
    mulai = n
else:
    mulai = n - 1

for i in range(mulai, 1, -2):
    if i == mulai:
        print(i, end="")
    else:
        print(f" {i}", end="")
print()
