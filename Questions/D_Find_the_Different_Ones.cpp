//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    int q;
    cin >> q;

    vector<int>p(n,-1);

    for (int i = 1; i<n; i++) {
        p[i] = p[i-1];
        if (a[i] != a[i-1]) p[i] = i-1;
    }

    while (q--){
        int l,r;
        cin >> l >> r;

        if (l-1 > p[r-1]) cout << -1 << " " << -1 << endl;
        else cout << p[r-1]+1 << " " << r << endl;
    }

    cout << endl;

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