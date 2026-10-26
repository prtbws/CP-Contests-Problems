# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    l = 0
    r = n-1

    mn = 1
    mx = n

    while l <r:
        if a[l] == mn:
            l+= 1
            mn+= 1
        elif a[l] == mx:
            l+= 1
            mx-= 1
        elif a[r] == mn:
            r-= 1
            mn+= 1
        elif a[r] == mx:
            r-= 1
            mx-= 1
        else:
            print(l+1, r+1)
            return

    print(-1)

t = int(input())
for _ in range(t):
    solve()