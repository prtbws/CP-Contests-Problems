# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def lcm(x,y):
    return (x*y)//gcd(x,y)

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))
    n,x,y = map(int, input().split())

    no_div_x = n//x
    no_div_y= n//y

    same_idx = n//lcm(x,y)

    a = no_div_x - same_idx
    b =  no_div_y - same_idx

    ans = (2*n - a +1)*a//2 - b*(b+1)//2

    
    
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()