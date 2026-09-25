//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    int cnt  = 0;

    for (int i=1; i<n; i++) {
        if (a[i-1] == a[i] ) cnt++;
    }

    if (cnt == 0) cout << n << endl;

    else    cout << n-cnt+1 << endl;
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