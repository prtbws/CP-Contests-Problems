//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    int odd = 0;
    int eve = 0;
    for (int i=0; i<n; i++) {
        cin >> a[i];
        if (a[i]%2) odd++;
        else eve ++;
    }

    int mn = min(odd, eve);
    int mx = max(odd, eve);

    cout << 2*mn + (mx>mn) << endl;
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