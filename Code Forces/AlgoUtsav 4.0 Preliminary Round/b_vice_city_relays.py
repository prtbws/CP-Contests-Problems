# Problem: B. Vice City Relays
# Platform: Codeforces
# URL: https://codeforces.com/gym/742725/problem/B
# Time Limit: 2000 ms | Memory Limit: 256 MB

import sys
from collections import deque
input = sys.stdin.readline
MOD = 998244353

pf_cache = {}


def get_primes(x):
    if x in pf_cache:
        return pf_cache[x]
    orig = x
    primes = []
    d = 2
    while d*d <= x:
        if x%d == 0:
            primes.append(d)
            while x%d == 0:
                x//=d
        d += 1 if d==2 else 2
    if x > 1:
        primes.append(x)
    pf_cache[orig] = primes
    return primes


def count_coprime(limit, g):
    if limit<=0:
        return 0
    primes = get_primes(g)
    k = len(primes)
    res = 0
    for mask in range(1 << k):
        prod = 1
        bits = 0
        for i in range(k):
            if (mask >> i) & 1:
                prod *= primes[i]
                bits += 1
        cnt = limit//prod
        res = res - cnt if(bits & 1) else res + cnt
    return res


def solve():
    n, m = map(int, input().split())
    a = list(map(int, input().split()))

    adj = [[] for _ in range(n)]
    for _ in range(n - 1):
        u, v = map(int, input().split())
        u -= 1
        v -= 1
        adj[u].append(v)
        adj[v].append(u)

    if a[0] > m:
        print(0)
        return

    parent = [-1]*n
    comp_root = [0]*n
    comp_depth = [0]*n
    order = []

    q = deque([0])
    while q:
        u = q.popleft()
        order.append(u)
        for v in adj[u]:
            if v == parent[u]:
                continue
            if a[u] % a[v] != 0:
                print(0)
                return
            parent[v] = u
            if a[v] == a[u]:
                comp_root[v] = comp_root[u]
                comp_depth[v] = comp_depth[u]+1
            else:
                comp_root[v] = v
                comp_depth[v] = 0
            q.append(v)

    ans = 1
    for u in order:
        if u == 0:
            continue
        d = a[u]
        limit = m//d
        p = parent[u]

        if a[p] !=d:
            g = a[p]//d
            ans = ans*(count_coprime(limit, g)%MOD)%MOD
        else:
            used = comp_depth[u] if comp_root[u] == 0 else comp_depth[u] + 1
            avail = limit - used
            if avail <= 0:
                print(0)
                return
            ans = ans*(avail%MOD)%MOD

    print(ans % MOD)


if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph