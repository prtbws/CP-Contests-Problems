from math import gcd

def solve():
    l, a, b = map(int, input().split())

    g1 = gcd(l, a)
    g2 = gcd(l, b)

    L = (g1 * g2) // gcd(g1, g2)

    print(l // L)


t = int(input())

for _ in range(t):
    solve()
