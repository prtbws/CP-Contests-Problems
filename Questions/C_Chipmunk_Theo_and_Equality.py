import sys
input = sys.stdin.readline


def solve():
    n = int(input())
    a=  list(map(int,input().split()))

    m = 0
    for x in a:
        m = min(m, x)
    if m%2 == 1:
        m += 1

    ans = 0
    for x in a:
        if x < m:
            ans += 1
        else:
            


t = int(input())

for _ in range(t):
    solve()