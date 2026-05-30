import sys
input = sys.stdin.readline


def solve():
    s = input().strip()

    arr = list(map(int, s))
    n = len(arr)
    ans = 0
    twos = 0
    cost = 0

    for i in range(n-1,-1,-1):

        if arr[i] == 4:
            ans += 1
        
        elif arr[i] == 2:
            twos += 1

        elif arr[i]%2 == 1:
            cost = min(cost+1, twos)
    
    print(ans + cost)


    

t = int(input())

for _ in range(t):
    solve()