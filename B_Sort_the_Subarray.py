# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a1 = list(map(int,input().split()))
    a2 = list(map(int,input().split()))

    l,r = -1, -1

    for i in range(n):

        if a1[i] != a2[i]:
            if l == -1:
                l = i
            r = i
    
    while l>0 and a1[l-1] <= a2[l]:
        l-=1
    while r<n-1 and a1[r+1] >= a2[r]:
        r+=1

    print(l+1, r+1)




t = int(input())

for _ in range(t):
    solve()