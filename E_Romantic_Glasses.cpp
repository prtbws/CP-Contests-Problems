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

    vector<ll> pree(n,0), preo(n,0);

    pree[0] = a[0];

    int flag = 0;

    map<ll, int>mp;

    mp[preo[0]-pree[0]]++;

    for (int i=1; i<n; i++) {
        pree[i] += pree[i-1];
        preo[i] += preo[i-1];

        if (i%2) preo[i] += a[i];
        else pree[i] += a[i];

        mp[preo[i]-pree[i]]++;

        if (mp[preo[i]-pree[i]]==2 || preo[i]==pree[i]) {
            flag = 1;
            break;
        }

        
    }
    cout << (flag ? "YES" : "NO") << endl;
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