//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
#define forn(i, k, n) for (int i = k; i < int(n); i++)
//#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    forn(i,0,n) cin >> a[i];

    vector<vector<int>>dp(2, vector<int>(n+1, 1e9));

    dp[1][0] = 0;

    forn(j,0,n){
        dp[0][j + 1] = min(dp[0][j + 1], dp[1][j] + a[j]);
		dp[1][j + 1] = min(dp[1][j + 1], dp[0][j]);
		if (j + 2 <= n) {
			dp[0][j + 2] = min(dp[0][j + 2], dp[1][j] + a[j] + a[j + 1]);
			dp[1][j + 2] = min(dp[1][j + 2], dp[0][j]);
		}
    }
    cout << min(dp[0][n], dp[1][n]) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while(t--)
        solve();

    return 0;
}