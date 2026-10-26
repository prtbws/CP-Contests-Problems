//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    string a, b;
    cin >> a ;
    cin >> b;

    int ea = 0, oa = 0, eb = 0, ob = 0;

    for (int i = 0; i<n; i++) {
        if (a[i] == '1') {
            if (i%2 == 0) ea ++;
            else oa ++;
        }

        if (b[i] == '1') {
            if (i%2 == 0) eb++;
            else ob++;
        }
    }

    cout << ((ea == eb && oa == ob) ? "YES" : "NO") << endl;
    

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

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