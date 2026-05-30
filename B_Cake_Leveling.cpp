#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    int pre = 0;
    int mn = LLONG_MAX;

    for (int i=0; i<n; i++){
        pre += a[i];

        int cur = pre/(i+1);

        mn = min(mn, cur);
        cout << mn << " ";
    }
    cout << '\n';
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