# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    if n == 1:
        print(1)
        return
    
    b = [a[0]]
    for x in a[1:n]:
        if x != b[-1]:
            b.append(x)

    m = len(b)

    if m<= 2:
        print(m)
        return
    
    ans = 0
    for i in range(1,m-1):
        if b[i-1] < b[i] > b[i+1] or b[i-1] > b[i] < b[i+1]:
            ans += 1
    
    print(ans+2)


t = 1
t = int(input())

for _ in range(t):
    solve()