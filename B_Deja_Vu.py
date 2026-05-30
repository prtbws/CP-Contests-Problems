import sys
input = sys.stdin.readline


def solve():
    n,q = map(int, input().split())
    a = list(map(int, input().split()))
    x = list(map(int, input().split()))

    prev = 31
    for j in range(q):
        if x[j] >= prev:
            continue
        for i in range(n):

            div = 1 << x[j]
            if a[i]%div == 0:
                a[i] += 1<<(x[j]-1)
        prev = x[j]
            
    print(*a)


t = int(input())

for _ in range(t):
    solve()