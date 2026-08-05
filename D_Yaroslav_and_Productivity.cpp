//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n,m;
    cin >> n >> m;

    vector<ll>a(n+1), b(m);
    for (int i=1; i<=n; i++) {
        cin >> a[i];
    }
    for (int i=0; i<m; i++) {
        cin >> b[i];
    }

    sort(b.begin(), b.end());

    ll tp = 0;

    for (int i = b.back()+1; i<= n; i++) {
        tp += a[i];
    }


    b.insert(b.begin(), 0);

    for (int k = 1; k<b.size(); k++) {
        ll nsum = 0;
        for (int i = b[k-1] + 1; i <= b[k]; i++) {
            nsum += a[i];
        }

        tp += max(nsum, -nsum);
    }
    cout << tp << endl;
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