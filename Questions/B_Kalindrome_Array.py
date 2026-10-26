# Author : PRTBWS
import sys
input = sys.stdin.readline

def check(a, x):
    b = []

    for i in a:
        if i != x:
            b.append(i)

    return b == b[::-1]

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    for i in range(n):
        if a[i] != a[n-1-i]:
            if check(a, a[i]) or check(a, a[n-1-i]):
                print("YES")
            else:
                print("NO")
            break
    else:
        print("YES")


t = 1
t = int(input())

for _ in range(t):
    solve()