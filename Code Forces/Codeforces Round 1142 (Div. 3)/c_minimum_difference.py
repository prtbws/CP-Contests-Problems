# Problem: C. Minimum Difference
# Platform: Codeforces
# URL: https://codeforces.com/contest/2304/problem/C
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,s = list(map(int, input().split()))

    min_sum = n*(n+1)//2

    if s < min_sum :
        print(-1)
        return 

    rem = s-min_sum

    q = rem//n
    r = rem%n

    a = [i+q for i in range(1, n+1)]

    for i in range(n-r, n) :
        a[i] += 1

    print(*a)
            
        


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
