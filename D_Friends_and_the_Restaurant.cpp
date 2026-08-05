#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>x(n), y(n), d(n);
    for(int i=0; i<n; i++) cin >> x[i];
    for(int i=0; i<n; i++) cin >> y[i];
    
    for(int i=0; i<n; i++){
        d[i] = y[i]-x[i];
    }

    sort(d.begin(), d.end());
    int group = 0;
    int l = 0;
    int r = n-1;
    while(l<r){
        if (d[l]+d[r] >= 0){
            group++;
            l++;
            r--;
        }
        else{
            l++;
        }
    }
    cout << group << '\n';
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