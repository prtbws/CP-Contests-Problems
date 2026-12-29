# Problem: B. Eating Contest
# Platform: Codeforces
# URL: https://codeforces.com/contest/2301/problem/B
# Time Limit: 1500 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n, m = map(int, input().split())
    x, y = map(int, input().split())

    if x == 1 or x == n or y == 1 or y == m :
        print("Alice")
    else :
        print("Bob" if (n*m-5)%2==0 else "Alice") 
    
    
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
