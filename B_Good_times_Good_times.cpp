//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    //ll n;
    //cin >> n;

    //vector<ll>a(n);
    //for (ll i=0; i<n; i++) {
        //cin >> a[i];
    //}

    ll x;
    cin >> x;

    ll p = 1;
    ll temp = x;

    while (temp) {
        p *= 10;
        temp /= 10;
    }

    ll ans = x * p + x;

    cout << ans/x << endl;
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