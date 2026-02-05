import random

t = 1
n = 100000

print(t)
print(n)

arr = []
current = 1

for i in range(n):
    current += random.randint(1, 1000000000)
    arr.append(current)

print(" ".join(map(str, arr)))
