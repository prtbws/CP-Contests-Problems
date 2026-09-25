//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<ll>b(n);
    for (int i=0; i<n; i++) {
        cin >> b[i];
    }

    vector<pair<ll, int>> mp(n);

    for (int i=0; i<n; i++) {
        mp[i] = {b[i], i};
    }

    sort(mp.begin(), mp.end());

    if (mp[0].first != 0) {
        cout << -1 << "\n";
        return;
    }

    vector<ll>val(n);

    int i = 0;
    while(i<n){
        int j = i;

        while(j<n && mp[j].first == mp[i].first) j++;

        int cnt = j-i;

        if (j<n) {
            ll dif = mp[j].first - mp[i].first;

            if (dif%cnt) {
                cout << -1 << endl;
                return;
            }

            ll x = dif/cnt;

            if (x <= 0 || (i>0 && x <= val[i-1])) {
                cout << -1 << endl;
                return;
            } 
            for (int k = i; k<j; k++) {
                val[k] = x;
            }
        } else {
            ll x = (i == 0) ? 1 : (val[i-1]+1);
            for (int k = i; k<j; k++) {
                val[k] = x;
            }
        }
        i=j;
    }

    vector<ll>a(n);
    for (int k =0; k<n; k++) {
        a[mp[k].second] =val[k];
    }

    for (int k = 0; k<n; k++) {
        cout << a[k] << " ";
    }
    cout << endl;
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