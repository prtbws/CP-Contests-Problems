import sys
input = sys.stdin.readline


def solve():
    n = int(input())

    a = [0]*n
    m = 2*n

    for i in range(n):
        a[i] = i+1
        if i > 0:
            sum = a[i]+a[i-1]
            if sum <= n or sum>=m:
                m-=1
                a[i] = m
    print(*a)

t = int(input())

for _ in range(t):
    solve()