import sys
input = sys.stdin.readline


def solve():
    n,x = map(int, input().split())
    a = list(map(int,input().split()))

    l = 0
    r = 2*10**9
    ans = 1

    while l <= r:
        m = l + (r-l)//2

        water = 0
        for h in a:
            if h < m:
                water += m-h
        if water <= x:
            ans = m
            l = m+1
        else:
            r = m-1
    print(ans)


t = int(input())

for _ in range(t):
    solve()