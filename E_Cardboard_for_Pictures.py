import sys
import math
input = sys.stdin.readline


def solve():
    n,c=  map(int, input().split())

    s = list(map(int, input().split()))

    l = 0
    r = math.sqrt(c) // 2

    r = int(r)

    while l <= r:

        m = l + (r-l)//2

        total = 0
        for x in s:
            total += (x+2*m)*(x+2*m)
        
        if total == c:
            print(m)
            return
        elif total < c:
            l = m+1
        else:
            r = m-1

t = int(input())

for _ in range(t):
    solve()