//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    //int n;
    //cin >> n;

    int n,x;
    cin >> n >> x;

    vector<int>c(n);
    forn(i,0,n) cin >> c[i];

    vector<int>dp(x+1, x+1);
    dp[0] = 0;

    forn(i,0,x+1){
        forn(j,0,n){
            if (i >= c[j]){
                dp[i] = min(dp[i], dp[i-c[j]]+1);
            }
        }
    }
    cout << ((dp[x]==x+1) ? -1:dp[x]) << '\n';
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