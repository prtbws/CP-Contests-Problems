//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    //int n;
    //cin >> n;

    //vector<string>a(n);
    //for(int i=0; i<n; i++) cin >> a[i];

    string s;
    cin >> s;

    int n = s.size();
    string ans = "";
    
    for (int i=0; i<n; ){
        if (s[i] == '.'){
            ans += '0';
            i++;
        }
        else{
            if(s[i+1] == '.') ans += '1';
            else ans += '2';
            i+=2;
        }
    }
    cout << ans << endl;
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