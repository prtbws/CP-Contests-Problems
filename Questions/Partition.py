# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    mp = {}
    mx= 0

    for x in a:
        mp[x] = mp.get(x,0)+1
        mx = max(mx, mp[x])
    
    print(n-mx+1)

t = 1
t = int(input())

for _ in range(t):
    solve()