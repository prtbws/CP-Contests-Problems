#include <bits/stdc++.h>
using namespace std;
#define int long long

int bsearch(vector<int>&pmax, vector<int>&psum, int k){
    int n = pmax.size();
    int l = 0;
    int h = n-1;
    int a = -1;
    while(l<=h){
        int m = l+(h-l)/2;

        if (pmax[m] > k){
            h = m-1;
        }
        else{
            a = m;
            l = m+1;
        }
    }
    if(a == -1) return 0;
    return psum[a];
}

void solve(){

    int n,q;
    cin >> n >> q;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    vector<int>k(q);
    for ( int i=0; i<q; i++) cin >> k[i];

    //--------- Brute Force------------
    
    // for (int i=0; i<q; i++){
    //     int ans = 0;
    //     for (int j=0; j<n; j++){
    //         if (a[j] > k[i]){
    //             break;
    //         }
    //         else{
    //             ans += a[j];
    //         }
    //     }
    //     cout << ans << " ";
    // }
    // cout << endl;

    // -------Let's optimize--------
    
    vector<int>pmax(n);
    vector<int>psum(n);

    psum[0] = a[0];
    pmax[0] = a[0];

    for (int i=1; i<n; i++){
        psum[i] = psum[i-1] + a[i];
        pmax[i] = max(pmax[i-1], a[i]);
    }

    for (int i=0; i<q; i++){
        int ans = bsearch(pmax, psum, k[i]);
        cout << ans << " ";
    }
    cout << '\n';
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