# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,k,x= map(int, input().split())
    a = list(map(int, input().split()))
    a.sort()

    gap = []
    for i in range(1, n):
        if x < a[i]-a[i-1]:
            cnt = (a[i]-a[i-1]-1)//x
            gap.append(cnt)

    gap.sort()
    ans = len(gap)

    for x in gap:
        if k >= x:
            ans -= 1
            k -= x
        else:
            break
    
    print(ans+1)




t = 1
# t = int(input())

for _ in range(t):
    solve()