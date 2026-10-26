#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve(){

    int n;
    cin >> n;

    //vector<int>a(n);
    //for(int i=0; i<n; i++) cin >> a[i];

    string s;
    cin >> s;

    vector<int>done(n+1, 0);

    int ans = 0;
    for (int i=1; i<=n; i++){
        for (int j = i; j<=n; j+=i){
            if(s[j-1] == '1') break;

            if(!done[j]){
                ans += i;
                done[j] = 1;
            }
        }
    }
    cout << ans << '\n';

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