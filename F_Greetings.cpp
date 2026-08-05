//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

// int bs(vector<int>& b, int x){

//     int l = 0; 
//     int r = b.size()-1;

//     while(l <= r){

//         int m = l+(r-l)/2;

//         if (x > b[m]){
//             l = m+1;
//         } else if (x < b[m]){
//             r = m-1;
//         } else {
//             return m;
//         }
//     }
// }

ll msort(vector<int>& a, int l, int r){

    if (l >= r) return 0;

    int m = l+(r-l)/2;

    ll ans = 0;

    ans += msort(a,l,m);
    ans += msort(a, m+1, r);

    vector<int> temp;
    
    int i = l, j = m + 1;

    while (i <= m && j <= r) {
        if (a[i] <= a[j]) {
            temp.push_back(a[i++]);
        } else {
            ans += (m- i + 1);
            temp.push_back(a[j++]);
        }
    }

    while (i <= m)
        temp.push_back(a[i++]);

    while (j <= r)
        temp.push_back(a[j++]);

    for (int k = l; k <= r; k++)
        a[k] = temp[k - l];

    return ans;
}

void solve(){

    int n;
    cin >> n;

    vector<pair<int, int>>p(n);
    vector<int>b(n);
    for (int i= 0; i<n; i++) {
        cin >> p[i].first >> p[i].second;
    }

    sort(p.begin(), p.end());
    for (int i = 0; i<n; i++) b[i] = p[i].second;
    // sort(b.begin(), b.end());



    cout << msort(b, 0, n-1) << '\n';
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