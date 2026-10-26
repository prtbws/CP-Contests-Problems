//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    vector<int>dp(n, INT_MAX);

    dp[0] = 0;

    for (int i=0; i<n-1; i++){
        dp[i+1] = min(dp[i+1], dp[i]+abs(a[i]-a[i+1]));
        if (i+2 < n) dp[i+2] = min(dp[i+2], dp[i]+abs(a[i]-a[i+2]));
    }
    cout << dp[n-1] << '\n';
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