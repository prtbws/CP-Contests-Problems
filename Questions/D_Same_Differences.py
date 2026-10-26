# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    mp = {}
    for i in range(n):
        mp[a[i]-i-1] = mp.get(a[i]-i-1, 0)+1

    ans = 0
    for x in mp:
        if mp[x]>1:
            ans += mp[x]*(mp[x]-1)//2
    
    print(ans)

t = 1
t = int(input())

for _ in range(t):
    solve()