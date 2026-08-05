# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,m = map(int, input().split())
    a = list(map(int, input().split()))

    rem = [0]*m
    for i in range(len(a)):
        rem[a[i]%m]+=1

    ans = 0
    
    if rem[0]>0:
        ans+=1
    
    for i in range(1, (m+1)//2):

        a = rem[i]
        b = rem[m-i]

        if a==0 and b==0:
            continue

        if a==0 or b == 0:
            ans+= max(a,b)
        else:
            ans += 1+max(0, abs(a-b)-1)
    if m%2 == 0 and rem[m//2]:
        ans+=1

    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()