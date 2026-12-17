#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: C. MEX and XOR
* Platform: Codeforces
* URL: https://codeforces.com/contest/2297/problem/C
* Time Limit: 2000 ms | Memory Limit: 256 MB
*/
ll x(ll k) {
    if (k<=0) return 0;

    switch(k%4) {
        case 0 : return k;
        case 1 : return 1;
        case 2 : return k+1;
        default : return 0;
    }
}
void solve() {

    ll n;
    cin >> n;

    ll totalXor = x(n-1);
    if (x(n-1)==n) {
        cout << 0 << endl;
        return;
    }

    ll ans = n;

    auto check_m = [&](ll m) {
        if (m<0 || m>=n) return;
        ll rem = 1;

        if (totalXor == 0) {
            ans = min(ans, rem);
            return;
        }

        if (totalXor>m && totalXor<n){
            ans = min(ans, rem+1);
        }

        for (ll u =m+1; u <= min(n - 1, m + 128); u++) {
            ll v = u^totalXor;
            if (v>u && v < n) {
                ans = min(ans, rem+2);
                break;
            }
        }
    };

    for (ll m =0; m<=min(n-1, 64LL); m++) check_m(m);
    for (ll m = max(0LL, n-64LL); m<n; m++) check_m(m);

    cout << ans << endl;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}


/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
