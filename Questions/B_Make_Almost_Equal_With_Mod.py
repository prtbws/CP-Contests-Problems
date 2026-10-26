# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    k = 2
    while True:
        s = set()

        for x in a:
            s.add(x%k)
        
        if len(s) == 2:
            print(k)
            return
        
        k*=2


t = 1
t = int(input())

for _ in range(t):
    solve()