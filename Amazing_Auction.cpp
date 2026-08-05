//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n,k;
    cin >> n >> k;

    vector<int>a(n), c(n);
    vector<int>cand;
    for (int i=0; i<n; i++) {
        cin >> a[i];
        cand.pb(a[i]);
        if(a[i] > 0) cand.pb(a[i]-1);
    }
    for (int i=0; i<n; i++) {
        cin >> c[i];
    }

    sort(cand.begin(), cand.end());
    cand.erase(unique(cand.begin(), cand.end()), cand.end());

    ll max_profit = -1e18;

    for (ll v : cand) {
        ll g_cnt = 0;
        ll b_cost = 0;

        vector<ll> costs;

        for (int i = 0; i<n; i++) {
            if (a[i] > v) g_cnt++;
            else {
                b_cost += (v-a[i])*c[i];
                costs.pb(c[i]);
            }
        }
        
        if(g_cnt>k) continue;

        if (k-g_cnt > (int)costs.size()) continue;

        sort(costs.begin(), costs.end());

        ll extra_cost = 0;

        for (int i = 0; i< k-g_cnt; i++) {
            extra_cost += costs[i];
        }
        max_profit = max(max_profit, (ll)k*v-b_cost-extra_cost);
    }
    cout << max_profit << endl;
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