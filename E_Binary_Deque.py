# Author : PRTBWS
import sys
input = sys.stdin.readline

# similar to sliding window probleum @leetcode 930

def solve():
    # n = int(input())
    n,s = map(int, input().split())
    a = list(map(int, input().split()))

    l = 0
    mx = -1
    cur = 0
    
    for  r in range(n):
        cur += a[r]

        while cur > s:
            cur -= a[l]
            l+=1
        
        if cur == s:
            mx = max(mx, r-l+1)

    if mx == -1:
        print(-1)
    else:
        print(n-mx)
            


t = 1
t = int(input())

for _ in range(t):
    solve()