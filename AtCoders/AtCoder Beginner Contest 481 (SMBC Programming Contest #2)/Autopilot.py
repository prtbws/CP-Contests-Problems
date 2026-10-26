from collections import deque

n, m, s, t = map(int, input().split())

adjt = [[] for _ in range(n + 1)]

for _ in range(m):
    a, b = map(int, input().split())
    adjt[a].append(b)

dist = [float('inf')] * (n + 1)
dist[s] = 0
dq = deque([s])

while dq:
    u = dq.popleft()

    if not adjt[u]:
        continue

    smallest = min(adjt[u])
    for v in adjt[u]:
        cost = 0 if v == smallest else 1

        if dist[u] + cost < dist[v]:
            dist[v] = dist[u] + cost

            if cost == 0:
                dq.appendleft(v)
            else:
                dq.append(v)
print(dist[t] if dist[t] != float('inf') else -1)