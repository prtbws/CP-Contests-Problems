# Author : PRTBWS
import sys
input = sys.stdin.readline

def cpd(a):

    s = str(a)
    n = len(s)

    l = 0
    r = n-1

    while l<=r:
        if s[l]!=s[r]:
            return False
        l+=1
        r-=1
    
    return True

def solve():
    n = int(input())
    # a = list(map(int, input().split()))

    b1 = (n//12)
    
    for bx in range(b1, -1, -1):

        b = bx*12
        a = n-b

        if cpd(a):
            print(a,b)
            return
    
    print(-1)





t = 1
t = int(input())

for _ in range(t):
    solve()