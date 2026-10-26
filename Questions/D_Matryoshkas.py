# Author : PRTBWS
import sys
from collections import Counter
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    cnt = Counter(a)

    ans = 0

    for x in sorted(cnt):
        ans += max(0, cnt[x]-cnt[x-1])

    print(ans)

t = 1
t = int(input())

for _ in range(t):
    solve()