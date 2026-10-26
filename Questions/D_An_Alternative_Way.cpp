//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n+2,0), b(n+2,0);
    for (int i=1; i<=n; i++) {
        cin >> a[i];
    }
    for (int i =1; i<=n; i++){
        cin >> b[i];
    }
    
    vector<ll> d(n+2, 0);

    for (int i = 1; i<=n+1; i++) {
        ll x = a[i]+a[i-1];
        ll y = b[i]+b[i-1];
        d[i] = y-x;
    }

    ll po = 0, pe = 0;

    bool ok = true;

    for (int i = 1; i<=n+1; i++) {
        if (i%2 == 0) {
            pe += d[i];
            if (pe<0) ok = false;
        } else {
            po += d[i];
            if (po<0) ok = false;
        }
    }

    if (ok) cout << "YES" << endl;
    else cout << "NO" << endl;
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