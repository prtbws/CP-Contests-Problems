//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    string a, b;
    cin >> a >> b;

    vector<ll> ea, oa, eb, ob;

    for (int i=0; i<n; i++) {
        if (a[i] == '1') {
            if (i%2 == 0) ea.pb(i);
            else oa.pb(i);
        }

        if (b[i] == '1') {
            if (i%2) ob.pb(i);
            else eb.pb(i);
        }
    }

    if (ea.size() != eb.size() || oa.size() != ob.size()) {
        cout << -1 << endl;
        return;
    }

    ll dis = 0;


    for (int i=0; i<ea.size(); i++) {
        dis += abs(ea[i]-eb[i]);
    }

    for (int i=0; i<oa.size(); i++) {
        dis += abs(oa[i]-ob[i]);
    }

    cout << dis/2 << endl;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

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