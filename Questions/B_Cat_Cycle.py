# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))

    n,k = map(int, input().split())
    
    k-=1

    if n%2 == 0:
        print((k%n)+1)
    else:
        shift = k//(n//2)
        print((k+shift)%n+1)

t = 1
t = int(input())

for _ in range(t):
    solve()