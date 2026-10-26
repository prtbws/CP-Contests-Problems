# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))
    n,t = map(int, input().split())
    s = input().strip()

    for _ in range(t):
        s = s.replace("BG", "GB")
            
    print(s)


t = 1
# t = int(input())

for _ in range(t):
    solve()