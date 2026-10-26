//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n,k;
    cin >> n >> k;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    vector<ll> freq;
    for (int i=0; i<n;) {
        int j = i;

        while (j<n && a[j] == a[i]) j++;
        freq.pb(j-i);
        i = j;
    }

    sort(freq.begin(), freq.end());

    int c = freq.size();
    ll cur_sum = 0;
    int varr = 0;

    for (int i = 1; i<=c; i++) {
        ll min_kept=  freq[c-i];
        ll max_del = (i<c ? freq[c-i-1] : 0);

        cur_sum += min_kept;

        if (i<c && max_del == min_kept) continue;

        if ((k-cur_sum)%i != 0) continue;

        if (((k-cur_sum)/i) >= 1-min_kept) varr++;
    }
    cout << varr << endl;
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