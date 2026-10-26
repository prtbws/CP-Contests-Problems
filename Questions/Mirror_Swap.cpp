//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    ll sum = 0;
    for (int i=0; i<2*n; i++) {
        cin >> a[i];
        
    }

    for (int i = 0; i<n; i++) sum += max(a[i], a[2*n-1-i]);

    cout << sum << endl;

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