//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<ll>a(n+1);
    for (int i=1; i<=n; i++) {
        cin >> a[i];
    }

    vector<ll>p(n+1, 0);
    p[0] = max(1LL, a[0]);
    for (int i=1; i<=n; i++) {
        p[i] = max(p[i-1], a[i]);
    }

    vector<int>s;
    ll max_diff = 0;
    ll total_wait = 0;

    for (int i=1; i<=n; i++) {
        if (a[i] > p[i-1]) s.pb(i);
        else max_diff = max(max_diff, p[i-1]-a[i]);

        total_wait += p[i]-a[i];
    }

    for (int j = 0; j<s.size(); j++) {
        int k = s[j];

        ll prev_max = p[k-1];

        ll next_idx = (j+1 < s.size()) ? s[j+1] : n+1;

        ll cur_l = 0;
        ll sum_diff = 0;

        for (int i=k+1; i<next_idx; i++) {
            cur_l  = max(cur_l, a[i]);
            sum_diff += a[k]-max(prev_max, cur_l);
        }
        max_diff = max(max_diff, sum_diff);
    }

    cout << total_wait-max_diff << endl;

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