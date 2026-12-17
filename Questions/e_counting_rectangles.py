
def solve():
    n, q = map(int, input().split())

    rectangles = []
    max_h = 0
    max_w = 0

    for _ in range(n):
        h, w = map(int, input().split())
        rectangles.append((h, w))
        max_h = max(max_h, h)
        max_w = max(max_w, w)

    # Store the total area of rectangles at each (h, w)
    pref = [[0] * (max_w + 1) for _ in range(max_h + 1)]

    for h, w in rectangles:
        pref[h][w] += h * w

    # Build 2D prefix sum
    for i in range(1, max_h + 1):
        row = pref[i]
        prev = pref[i - 1]
        curr = 0

        for j in range(1, max_w + 1):
            curr += row[j]
            row[j] = curr + prev[j]

    def get(x, y):
        x = min(x, max_h)
        y = min(y, max_w)

        if x <= 0 or y <= 0:
            return 0

        return pref[x][y]

    for _ in range(q):
        hs, ws, hb, wb = map(int, input().split())

        ans = (
            get(hb - 1, wb - 1)
            - get(hs, wb - 1)
            - get(hb - 1, ws)
            + get(hs, ws)
        )

        print(ans)


t = int(input())

for _ in range(t):
    solve()
