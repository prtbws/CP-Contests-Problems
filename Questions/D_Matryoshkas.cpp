#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    map<int, int>mp;

    for(auto x : a){
        mp[x]++;
    }
    int ans = 0;
    for(auto x : mp){
        ans += max(0LL, x.second -mp[x.first-1]);
    }
    cout << ans << '\n';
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