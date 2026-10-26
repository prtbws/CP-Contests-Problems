# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    c = list(map(int, input().split()))

    A = []
    B=[]
    C=[]

    for i in range(n):
        A.append((a[i],i))
        B.append((b[i],i))
        C.append((c[i],i))
    
    A.sort(reverse=True)    
    B.sort(reverse=True)    
    C.sort(reverse=True)

    A = A[:3]
    B = B[:3]
    C = C[:3]

    ans = 0

    for x,i in A:
        for y,j in B:
            for z,k in C:
                if i!=j and j!=k and k!=i:
                    ans = max(ans, x+y+z)

    print(ans)

    


t = 1
t = int(input())

for _ in range(t):
    solve()