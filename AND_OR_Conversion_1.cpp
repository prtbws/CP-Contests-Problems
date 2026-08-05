//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define ll long long

string compress(string& s){
    string r = "";
    if (s.empty()) return r;

    r += s[0];
    for (int i = 1; i<s.length(); i++) {
        if (s[i] != s[i-1]) {
            r += s[i];
        }
    }
    return r;
}

bool ss(string& a, string& b){
    int m = a.size(), n = b.size();
    int j = 0; 
    for (int i = 0; i<m && j<n; i++) {
        if (a[i] == b[j]) {
            j++;
        }
    }
    return (j == n);
}

void solve(){

    int n;
    cin >> n;

    string a1, b1;

    cin >> a1;
    cin >> b1;

    string a = compress(a1);
    string b = compress(b1);

    cout << (ss(a, b) ? "Yes" : "No") << '\n';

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