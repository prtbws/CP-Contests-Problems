#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    vector<int>pre = a;
    vector<int>suf = a;

    for (int i=1; i<n; i++) {
        pre[i] = __gcd(pre[i], pre[i-1]);
    }

    for (int i = n-2; i>=0; i--) {
        suf[i] = __gcd(suf[i], suf[i+1]);
    }

    int ans = max(pre[n-2], suf[1]);

    for (int i= 1; i<n-1; i++) {

        ans = max(ans, __gcd(pre[i-1], suf[i+1]));
    }

    cout << ans << endl;
    
    return 0;
}