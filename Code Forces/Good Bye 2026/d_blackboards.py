# Problem: D. Blackboards
# Platform: Codeforces
# URL: https://codeforces.com/contest/2301/problem/D
# Time Limit: 2000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,m = map(int, input().split())
    a = list(map(int, input().split()))
    b= list(map(int, input().split()))

    a.sort(reverse=True)
    b.sort(reverse=True)


    pa = [0]*(n+1)
    pb= [0]*(m+1)

    for i in range(n):
        pa[i+1]  = pa[i]+a[i]

    for i in range(m) :
        pb[i+1] = pb[i]+b[i]

    maxScore = -float('inf')

    for k in range(1, min(n,m)+1) :

        maxScore = max(maxScore, 2*pa[k]+2*pb[k-1]+b[k-1])
        maxScore = max(maxScore, 2*pb[k]+2*pa[k-1]+a[k-1])

        if k < n :
            maxScore = max(maxScore, 2*pa[k]+a[k]+2*pb[k])
            
        if k < m:
            maxScore = max(maxScore, 2*pb[k]+b[k]+2*pa[k])
    print(maxScore)
        
    


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
