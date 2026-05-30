import sys
input = sys.stdin.readline


def solve():
    n,k,a,b = map(int, input().split())

    a-=1
    b-=1
    
    near_a = float('inf')
    near_b = float('inf')
    
    x = [0]*n
    y = [0]*n
    for i in range(n):
        x[i], y[i] = map(int, input().split())
    
    if a < k and b < k:
        print(0)
        return

    min_dis = abs(x[a]-x[b])+abs(y[a]-y[b])

    for i in range(0,k):
        near_a = min(near_a, abs(x[a]-x[i])+abs(y[a]-y[i]))
        near_b = min(near_b, abs(x[b]-x[i])+abs(y[b]-y[i]))
        
    min_dis = min(min_dis, near_a+ near_b)

    print(min_dis)

t = int(input())

for _ in range(t):
    solve()