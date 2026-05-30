# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,l,r = map(int, input().split())

    ans = []
    for i in range(1,n+1):
        sm = ((l-1)//i+1)*i
        if sm > r:
            print("NO")
            return
        
        ans.append(sm)
        
    print("YES")
    print(*ans)

t = int(input())

for _ in range(t):
    solve()