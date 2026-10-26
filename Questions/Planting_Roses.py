import sys
input = sys.stdin.readline


def solve():
    n,m,k = map(int, input().split())
    a = list(map(int, input().split()))

    total = sum(a)

    l= 0
    r = min(total, m)

    ans = 0

    while l<=r:
        mid = l + (r-l)//2
        need = mid + (mid-1)//k

        if need <= m:
            ans = mid
            l = mid+1
        else:
            r = mid-1
    print(ans)
            

t = int(input())

for _ in range(t):
    solve()