#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for(int i=0; i<n; i++) cin >> a[i];

    int n, x ,s;
    cin >> n >> x >> s;

    string u;
    cin >> u;

    int tables = x;
    int seats = 0;
    int ans = 0;

    for (auto c : u){
        if ( c== 'I'){
            if(tables > 0){
                tables--;
                seats += (s-1);
                ans ++;
            }
        }
        else if(c == 'E'){
                if (seats > 0){
                    seats--;
                    ans ++;
                }
        }
        else{
            if(seats>0){
                seats--;
                ans++;
            }
            else if(tables>0){
                tables--;
                seats+= s-1;
                ans ++;
            }
            
        }
    }

    cout << ans << endl;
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