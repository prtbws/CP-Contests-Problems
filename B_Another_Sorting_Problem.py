import sys
input = sys.stdin.readline


def solve():
    n=  int(input())
    a = list(map(int, input().split()))
    
    m = a[0]
    k = 0
    for i in range(1,n):
        m = max(m, a[i])
        k = max(k, m-a[i])
    
    last = a[0]

    for i in range(1,n):
        if a[i]>= last:
            last = a[i]
        elif a[i]+k >= last:
            last = a[i]+k
        
        else:
            print("NO")
            return
    
    print("YES")


t = int(input())

for _ in range(t):
    solve()