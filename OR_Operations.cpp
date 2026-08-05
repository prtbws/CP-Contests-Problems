//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    int tar = 0;
    for(auto x : a){
        tar |= x;
    }
    int temp = 0;
    int seg = 0;
    for (auto x : a){
        temp |= x;
        if (temp == tar){
            seg ++;
            temp = 0;
        }
    }
    cout << n-seg << endl;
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