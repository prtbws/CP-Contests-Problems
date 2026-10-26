//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long

void solve(){

    int n,l,r;
    cin >> n >> l >> r;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    int s1 = 0, s2 = 0;
    for (int i=0; i<l-1; i++){
        s1 += a[i];
    }
    for (int i = r; i<n; i++) s2 += a[i];

    cout << max(s1, s2) << '\n';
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