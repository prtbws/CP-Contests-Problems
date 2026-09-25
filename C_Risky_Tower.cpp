//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n, m;
    cin >> n >> m;

    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    

    vector<vector<ll>> a(n + 1, vector<ll>(m));
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    int ans = m;

    vector<ll> damage;

    for (int k = n; k >= 1; k--) {
        for (int j = 0; j < m; j++) {
            damage.pb(a[k][j]);
        }

        sort(damage.rbegin(), damage.rend());

        ll cur = 0;
        int cnt = 0;

        for (ll d : damage) {
            cur += d;
            cnt++;

            if (cur >= v[k]) {
                ans = min(ans, cnt);
                break;
            }
        }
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