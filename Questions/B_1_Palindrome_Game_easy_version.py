# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    s = input().strip()

    z = s.count('0')

    if z == 0:
        print("DRAW")
    elif z%2 == 0 or z == 1:
        print("BOB")
    else:
        print("ALICE")


t = 1
t = int(input())

for _ in range(t):
    solve()