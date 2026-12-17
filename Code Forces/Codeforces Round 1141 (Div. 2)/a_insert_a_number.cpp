#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    int n;
    ll x;
    cin >> n >> x;

    
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    ll mx = 0;
    ll sum1 = 0;
    ll sum2 = 0;
    
    for (int i = 0; i<n; i++) {
        mx = max(mx, a[i]);
        sum1 += mx;
        sum2 += max(mx, x);
        
        cout << max(x+sum2, sum1+max(mx, x)) << " ";
    }cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}