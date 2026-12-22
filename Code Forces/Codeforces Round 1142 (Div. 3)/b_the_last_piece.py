# Problem: B. The Last Piece
# Platform: Codeforces
# URL: https://codeforces.com/contest/2304/problem/B
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:

    s = input().strip()

    if s[-1] == 'L' :
        print(-1)
        return 
        
    ans = 1

    for c in s[::-1] :
        if c == 'S' :
            ans = 2*ans + 1
        else :
            ans += 1
    print(ans)
        
    # n = int(input())
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
