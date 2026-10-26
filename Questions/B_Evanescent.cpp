//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    string s;
    cin >> s;

    int len =1;

    for (int i=1; i<n; i++){
        if (s[i] != s[i-1]) len++;
    }

    int red = 0;

    for (int i=1; i<n-1; i++) {
        if (s[i] != s[i-1] && s[i] != s[i+1]) {
            if (s[i+1] == s[i-1]) red = max(red, 2);
            else red = max(red, 1);
        }
    }

    cout << len-red << endl;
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