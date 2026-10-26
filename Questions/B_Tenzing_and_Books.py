import sys
input = sys.stdin.readline


def solve():
    n,x = map(int, input().split())
    stack = [
        list(map(int, input().split())),
        list(map(int, input().split())),
        list(map(int, input().split()))
    ]

    ans = 0
    for arr in stack:
        for v in arr:
            if v|x != x:
                break
            ans |= v
    
    print("Yes" if ans == x else "No")

t = int(input())

for _ in range(t):
    solve()