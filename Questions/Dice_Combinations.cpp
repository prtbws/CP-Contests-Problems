//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
#define int long long

int MOD = 1e9+7;

void solve(){

    int n;
    cin >> n;

    //vector<int>a(n);
    //for(int i=0; i<n; i++) cin >> a[i];

    vector<int> dp(n + 1, 0);
dp[0] = 1;

for (int i = 1; i <= n; i++) {
    for (int d = 1; d <= 6; d++) {
        if (i - d >= 0) {
            dp[i] = (dp[i] + dp[i - d]) % MOD;
        }
    }
}
cout << dp[n] << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();

    return 0;
}