# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = input().strip()
    b = input().strip()

    pa = []
    pb = []

    for i in range(n):
        if a[i] == '1':
            pa.append(i)
        if b[i] == '1':
            pb.append(i)
    
    if len(pa) != len(pb):
        print(-1)
        return

    ans = 0

    for i in range(len(pa)):
        if pa[i] != pb[i]:
            ans += 1
    
    print(ans)
   


t = 1
t = int(input())

for _ in range(t):
    solve()