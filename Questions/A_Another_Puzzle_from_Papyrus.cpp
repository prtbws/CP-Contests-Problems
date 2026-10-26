//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    int n,c;
    cin >> n >> c;

    vector<int>a(n), b(n);
    //vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    // vector<int>b(n);
    for (int i=0; i<n; i++) {
        cin >> b[i];
    }

    const int inf = 1e9;

    int ans = inf;

    bool ok = true;
    int cost = 0;

    for (int i=0; i<n; i++){
        if (a[i] < b[i]){
            ok = false;
            break;
        }
        cost += a[i]-b[i];
    }

    if (ok) ans = cost;

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ok = true;
    cost = 0;

    for (int i = 0; i<n; i++){
        if (a[i] < b[i]){
            ok = false;
            break;
        }
        cost += a[i]-b[i];
    }

    if (ok) ans = min(ans, cost+c);

    if (ans == inf) cout << -1 << endl;
    else cout << ans << endl;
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