# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    s = sum(a)
    bor = 0

    for x in a:
        bor |= x
    
    if bor == s:
        print("Yes")
    else:
        print("No")


t = 1
t = int(input())

for _ in range(t):
    solve()