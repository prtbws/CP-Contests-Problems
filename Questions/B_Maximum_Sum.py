import sys
input = sys.stdin.readline


def solve():
    n,k = map(int, input().split())
    a = sorted(list(map(int, input().split())))

    pre = [0] * (n+1)

    for i in range(n):
        pre[i+1] = pre[i] + a[i]

    ans = 0

    for i in range(k+1):

        remain = pre[n-(k-i)]- pre[2*i]
        ans = max(ans, remain)

    print(ans)

t = int(input())

for _ in range(t):
    solve()