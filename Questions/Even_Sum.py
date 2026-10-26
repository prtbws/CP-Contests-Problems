# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    e = 0
    o = 0

    s = sum(a)

    for x in a:
        if x%2 == 0:
            e += 1
        else:
            o+=1
    
    if s%2 == 0 and e == 0:
        print("No")
    elif s%2 == 1 and o == 0:
        print("No")
    else:
        print("Yes")


t = 1
t = int(input())

for _ in range(t):
    solve()