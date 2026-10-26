//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    int n,q;
    cin >> n >> q;


    string s;
    cin >> s;

    vector<int>a(n);

    for (int i=0; i<n; i++) {
        a[i] = (s[i]-'0')^(i%2);
    }

    vector<int> pref(n,0);

    for (int i = 0; i<n-1; i++) {
        pref[i+1] = pref[i]+(a[i] != a[i+1]);
    }

    while(q--){
        int l,r,k;

        cin >> l >> r >> k;

        l--;
        r--;


        if (l==r) {
            cout << "YES\n";
            continue;
        }

        int mismatches = pref[r]-pref[l];
        int min_ops = (mismatches+1)/2;

        if (min_ops <= k) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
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