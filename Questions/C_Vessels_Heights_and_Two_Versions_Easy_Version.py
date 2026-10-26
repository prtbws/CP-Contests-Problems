# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    h = list(map(int, input().split()))

    ans = [0]*n
    for s in range(n):
        cw = [0]*n
        ccw = [0]*n

        cw[s] = 0
        cur = 0

        for st in range(1, n):
            edge = (s+st-1)%n
            cur = max(cur, h[edge])
            cw[(s+st)%n] = cur
        
        ccw[s] = 0
        cur = 0

        for st in range(1,n):
            edge = (s-st+n)%n
            cur = max(cur, h[edge])
            ccw[(s- st +n)%n] = cur
        
        total = 0
        for j in range(n):
            if j!=s:
                total += min(cw[j], ccw[j])
        ans[s] = total
    
    print(*ans)


t = 1
t = int(input())

for _ in range(t):
    solve()