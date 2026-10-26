//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    //int n;
    //cin >> n;

    int n,k;
    cin >> n >> k;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    int ans = 0;

    for(int i=0; i<n; i++){
        for (int j=i+1; j<n; j++){
            int sum = 0;
            for(int k= 0; k<n; k++){
                if (k == i || k == j) sum += a[k];
                else sum += a[k]/2;
            }
            if(sum > k) ans ++;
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