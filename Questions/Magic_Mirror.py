import sys
input = sys.stdin.readline


def solve():
    n = int(input())
    a = list(map(int, input().split()))

    l = 1
    r=  n-2
    target = a[0]+a[n-1]
    while l<r:
        if a[l] + a[r] != target:
            print("No")
            return
        else:
            l+=1
            r-=1
    
    print("Yes")

t = int(input())

for _ in range(t):
    solve()