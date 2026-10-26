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


    unordered_map<int, int>mp;

    for (int i=0; i<n; i++) {
        for (int j = 2; j*j <= a[i]; j++) {
            while (a[i]%j==0) {
                mp[j]++;
                a[i]/=j;
            }
        }

        if (a[i]>1) mp[a[i]]++;
    }

    for (auto x : mp) {
        if (x.second%n) {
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