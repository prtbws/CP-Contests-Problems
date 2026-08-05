//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    vector<int>pre1(n), pre2(n);

    for (int i=0; i<n; i++) {
        cin >> a[i];

        int v1 = (a[i] == 1 ? 1 : -1);
        int v2 = a[i] == 3 ? -1 : 1;

        pre1[i] = v1 + (i ? pre1[i-1] : 0);
        pre2[i] = v2 + (i ? pre2[i-1] : 0);
    }

    int best = INT_MAX;

    for (int r = 1; r <= n-2; r++) {

        int l = r-1;

        if (pre1[l] >= 0) best = min(best, pre2[l]);

        if (best != INT_MAX && pre2[r] >= best) {
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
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