//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //forn(i,0,n) {
        //cin >> a[i];
    //}

    int n;
    char x;
    cin >> n >> x;

    int c = x-'A';

    vector<string>s(n);

    forn(i,0,n){
        cin >> s[i];
    }

    forn(i,0,n){
        if (s[i][c] == 'o'){
            cout << "Yes" << endl;
            return;
        }
    }
    cout << "No" << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();

    return 0;
}