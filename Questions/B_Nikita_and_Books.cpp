//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    for (int i=0; i<n-1; i++) {
        if (a[i] < i+1) {
            cout << "NO\n";
            return;
        }

        a[i+1] += a[i]-(i+1);
        a[i] = i+1;

        if (a[i] >= a[i+1]){
            cout << "NO\n";
            return;
        }

    }

    cout << "YES\n";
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