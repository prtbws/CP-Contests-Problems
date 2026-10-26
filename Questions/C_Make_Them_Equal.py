# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))
    n,c = input().split()
    n=  int(n)
    s = input().strip()

    if all(ch == c for ch in s):
        print(0)
        return
    
    for x in range(1, n+1):
        ok = True

        for i in range(x, n+1, x):
            if s[i-1] != c:
                ok = False
                break
        
        if ok:
            print(1)
            print(x)
            return
    
    print(2)
    print(n, n-1)

    


t = 1
t = int(input())

for _ in range(t):
    solve()