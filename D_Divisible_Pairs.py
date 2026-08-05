# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,x,y = map(int, input().split())
    a = list(map(int, input().split()))

    mp = {}
    ans = 0

    for v in a:
        rx = v%x
        ry = v%y

        need = ((x-rx)%x, ry)

        ans += mp.get(need,0)

        mp[(rx, ry)] = mp.get((rx,ry), 0)+1
    
    print(ans)

t = 1
t = int(input())

for _ in range(t):
    solve()