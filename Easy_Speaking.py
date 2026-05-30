import sys
input = sys.stdin.readline


def solve():
    n = int(input())
    s = input().strip()

    ans = 0
    for i in range(n):
        if s[i] != 'a' and s[i] != 'e' and s[i] != 'i' and s[i] != 'o' and s[i] != 'u' :
            ans +=1    
            if ans == 4:
                print("Yes")
                return
        else:
            ans = 0
    
    print("No")

t = int(input())

for _ in range(t):
    solve()