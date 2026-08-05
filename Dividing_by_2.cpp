//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    unordered_map<int, int> cnt;
    unordered_map<int, ll>cost;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];

        int x = a[i];

        int ops = 0;

        while(true){
            cnt[x]++;
            cost[x] += ops;

            if (x==0) break;

            x/=2;
            ops++;
        }
    }

    ll ans = LLONG_MAX;

    for (auto &p : cnt){
        int val = p.first;
        int c = p.second;
        
        if (c == n) ans = min(ans, cost[val]);
    }
    cout << ans << '\n';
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