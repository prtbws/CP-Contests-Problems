//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);

    int e = 0;
    int o = 0;
    for (int i=0; i<n; i++) {
        cin >> a[i];
        if (a[i]%2) o++;
        else e++;
    }

    cout << (o%2 ? o : e) << endl;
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