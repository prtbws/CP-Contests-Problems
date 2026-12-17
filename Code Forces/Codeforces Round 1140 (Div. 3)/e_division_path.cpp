// Problem: E. Division Path
// Platform: Codeforces
// URL: https://codeforces.com/contest/2295/problem/E
// Time Limit: 2000 ms | Memory Limit: 256 MB

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {

        int n;
        cin >> n;

        vector<int>x(n);
        vector<int> y(n);

        int mx = 0, my = 0;
        
        for (int i = 0; i<n; i++) {
            cin >> x[i] >> y[i];

            mx = max(mx, x[i]);
            my = max(my, y[i]);
        }

        vector<vector<int>> cnt(mx+1, vector<int>(my+1, 0));

        for (int i =0; i<n; i++) {
            cnt[x[i]][y[i]]++;
        }
        vector<vector<int>> dp(mx+1, vector<int>(my +1, 0));

        int ans = 0;

        for (int sx = 1; sx<=mx; sx++) {
            for (int sy = 1; sy<= my; sy++) {

                dp[sx][sy] = max({dp[sx-1][sy], dp[sx][sy-1], dp[sx-1][sy-1] });
                if (cnt[sx][sy] > 0) {
                    dp[sx][sy] += cnt[sx][sy];
                    ans = max(ans, dp[sx][sy]);
                }
            }
        }
        cout << ans << endl;
    }

    return 0;
}
