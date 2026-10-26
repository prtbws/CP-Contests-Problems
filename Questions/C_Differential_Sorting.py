# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    if a[n-2] > a[n-1]:
        print(-1)
    elif a[n-1] >=0:
        print(n-2)
        for i in range(n-2):
            print(i+1, n-1, n)
    else:
        for i in range(1, n):
            if a[i-1]>a[i]:
                print(-1)
                return
        print(0)


t = 1
t = int(input())

for _ in range(t):
    solve()