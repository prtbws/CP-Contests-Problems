# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    w = list(map(int, input().split()))

    pre = 0
    suf = 0

    l =0
    r =n-1
    ans = 0
    while l<=r:

        if pre <= suf:
            pre+= w[l]
            l+=1
        else:
            suf+= w[r]
            r-=1
        if pre == suf:
            ans = max(ans, l+n-1-r)
    
    print(ans)

    


t = 1
t = int(input())

for _ in range(t):
    solve()