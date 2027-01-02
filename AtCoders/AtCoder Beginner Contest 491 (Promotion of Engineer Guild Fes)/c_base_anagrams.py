# Problem: C - Base Anagrams
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc491/tasks/abc491_c
# Time Limit: 2000 ms | Memory Limit: 1024 MB

from itertools import permutations
import sys
input = sys.stdin.readline

def toBase(x, b) :

    res = ""
    while x > 0 :

        res += str(x%b)
        x//=b
    return res[::-1]

    

def solve() -> None:
    s = input().strip()
    b = int(input())

    target = sorted(s)

    ans = set()

    for p in set(permutations(s)):

        if p[0] == '0' :
            continue

        x = int(''.join(p))

        if sorted(toBase(x,b)) == target:
            ans.add(x)
    
    for x in sorted(ans):
        print(x)

    
if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
