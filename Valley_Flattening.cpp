//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<ll>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    vector<bool>is_vally(n,false);

    for (int i=1; i<n-1; i++){
        if (a[i] < min(a[i-1], a[i+1])){
            is_vally[i] = true;
        }
    }

    ll min_sum = 0;

    for (int i = 0; i<n; i++) {
        ll final_val = a[i];

        if (i>0 && is_vally[i-1]) {
            final_val = min(final_val, a[i-1]);
        }
        if (i<n-1 && is_vally[i+1]){
            final_val = min(final_val, a[i+1]);
        }

        min_sum += final_val;
    }
    cout << min_sum << endl;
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