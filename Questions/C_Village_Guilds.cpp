//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    vector<int>p(n+1);
    for (int i = 2; i<=n; i++){
        cin >> p[i];
    }

    vector<int> depth(n+1,0), maxDepth(n+1, 0);

    for (int i=2; i<=n; i++){
        depth[i] = depth[p[i]]+1;
        maxDepth[i] = depth[i];
    }

    vector<int>best1(n+1, -1), best2(n+1, -1);

    for (int i = n; i>=2; i--) {
        int parent = p[i];
        int d=  maxDepth[i];

        if (d > best1[parent]) {
            best2[parent] = best1[parent];
            best1[parent] = d;

        } else if (d > best2[parent]) {
            best2[parent] = d;
        }

        maxDepth[parent] = max(maxDepth[parent], d);
    }
    ll ans = n;

    for (int i=1; i<=n; i++){
        if (best2[i] != -1) {
            ans += (best2[i]-depth[i]);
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