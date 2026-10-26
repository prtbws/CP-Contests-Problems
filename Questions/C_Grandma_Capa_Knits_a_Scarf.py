# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    s = input().strip()

    ans=  float('inf')

    for ch in "abcdefghijklmnopqrstuvwxyz":

        l,r = 0, n-1
        cost = 0
        ok = True

        while l<r:
            if s[l] == s[r]:
                l+=1
                r-=1
            elif s[l] == ch:
                l+=1
                cost +=1
            elif s[r] == ch:
                r-=1
                cost+=1
            else:
                ok = False
                break
    
        if ok :
            ans= min(ans, cost)
    
    print(ans if ans!= float('inf') else -1)



t = 1
t = int(input())

for _ in range(t):
    solve()