//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n,k;
    cin >> n >> k;

    int sum = 0;
    int ans = 0;
    ll mx = 0;

    for (int i = 0; i<n; i++) {
        
        ll x;
        cin >> x;
        sum += x;

        mx = max(mx, x);
        if (sum-mx <= k) ans = i+1;
    }
    cout << ans << endl;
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