//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {

    int n;
    cin >> n;

    set<string>st;
    unordered_map<string, int>mp;

    int id = 1;
    

    for (int i = 0; i < n; i++) {
       string name;
       cin >> name;

       if (mp.count(name)){
            cout << mp[name] << endl;
        } else {
            mp[name] = id;
            cout << id << endl;
            id++;
        }
    }

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //freopen("bcount.in", "r", stdin);
    //freopen("bcount.out", "w", stdout);

    int t = 1;
    //cin >> t;
    while (t--)
        solve();

    return 0;
}