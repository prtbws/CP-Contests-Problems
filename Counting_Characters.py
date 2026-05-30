# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    s = input().strip()

    ca = 0
    cb = 0

    for x in s:
        if x == 'a':
            ca += 1
        else:
            cb += 1
    
    print(ca, cb)


t = 1
t = int(input())

for _ in range(t):
    solve()