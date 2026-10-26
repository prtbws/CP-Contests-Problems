import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    results = []
    
    for tc in range(1, t + 1):
        s = input_data[tc]
        n = len(s)
        
        # Calculate initial number of blocks k0
        k0 = 1
        for i in range(n - 1):
            if s[i] != s[i + 1]:
                k0 += 1
        
        can_minus = False
        can_plus = False
        
        for i in range(1, n - 1):
            # Pattern: 1 0 1 or 0 1 0 -> flipping middle reduces block count by 2
            if s[i - 1] == s[i + 1] and s[i] != s[i - 1]:
                if k0 - 2 >= 1:
                    can_minus = True
            
            # Pattern: 0 0 0 or 1 1 1 -> flipping middle increases block count by 2
            if s[i - 1] == s[i] == s[i + 1]:
                can_plus = True
        
        ans = 1 + (1 if can_minus else 0) + (1 if can_plus else 0)
        results.append(str(ans))
        
    sys.stdout.write("\n".join(results) + "\n")

if __name__ == '__main__':
    solve()