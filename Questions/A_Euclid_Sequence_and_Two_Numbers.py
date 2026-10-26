# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    b = list(map(int, input().split()))

    b.sort(reverse=True)

    x = b[0]
    y = b[1]

    for i in range(2, n):
        if b[i] != x%y:
            print(-1)
            return 
        else:
            x,y = y, b[i]
    
    print(b[0], b[1])

t = 1
t = int(input())

for _ in range(t):
    solve()