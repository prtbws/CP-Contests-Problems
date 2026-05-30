# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    a.sort()

    if a[0] != 1:
        print("NO")
        return
    
    sum = 1
    for i in range(1, n):
        if a[i] > sum:
            print("NO")
            return
        sum += a[i]
    
    print("YES")

t = int(input())

for _ in range(t):
    solve()