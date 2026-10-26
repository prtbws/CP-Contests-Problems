import sys
input = sys.stdin.readline


def solve():
    n,a,b = map(int, input().split())

    cost = 0
    rem = n%3
    cost += min(n//3 * b, (n-rem)*a)

    cost += min(rem*a, b)

    print(cost)

t = int(input())

for _ in range(t):
    solve()