//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    double s = 0;
    for (int i=0; i<n; i++) {
        cin >> a[i];
        s += (a[i]*1.0)/100.0;
    }

    cout << (s*100) / n << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();

    return 0;
}