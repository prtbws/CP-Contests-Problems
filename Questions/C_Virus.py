# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n,m = map(int, input().split())
    a = list(map(int, input().split()))

    a.sort()

    gaps = []

    for i in range(1,m):
        gaps.append(a[i]-a[i-1]-1)
    
    gaps.append(n-a[-1]+a[0]-1)

    gaps.sort(reverse=True)

    saved = 0
    days = 0

    for g in gaps:
        rem = g-2*days

        if rem<=0:
            continue

        if rem == 1:
            saved+=1
            days+=1

        else:
            saved += rem-1
            days += 2
    
    print(n-saved)


t = 1
t = int(input())

for _ in range(t):
    solve()