# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def solve():
    z = int(input())
    # a = list(map(int, input().split()))
    ans = 0
    for i in range(1,z+1):
        for j in range(1,z+1):

            l = (i*j)//gcd(i,j)

            if l > z:
                ans += 1
    
    print(ans)




t = 1
t = int(input())

for _ in range(t):
    solve()