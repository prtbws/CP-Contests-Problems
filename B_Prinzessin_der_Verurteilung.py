# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    s = input().strip()

    A = "abcdefghijklmnopqrstuvwxyz"

    for ch in A:
        if ch not in s:
            print(ch)
            return
    
    for a in A:
        for b in A:
            if a+b not in s:
                print(a+b)
                return
    
    for a in A:
        for b in A:
            for c in A:
                if a+b+c not in s:
                    print(a+b+c)
                    return
        

t = 1
t = int(input())

for _ in range(t):
    solve()