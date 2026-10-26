# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))
    sum = 0
    neg = 0
    mn = float('inf')
    for x in a:
        sum += abs(x)
        if x < 0:
            neg+=1
        mn = min(mn, abs(x))

    if neg%2 == 0:
        print(sum)
    else:
        print(sum-2*mn)



t = int(input())

for _ in range(t):
    solve()