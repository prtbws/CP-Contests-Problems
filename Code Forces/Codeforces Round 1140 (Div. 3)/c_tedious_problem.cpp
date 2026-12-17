// Problem: C. Tedious Problem
// Platform: Codeforces
// URL: https://codeforces.com/contest/2295/problem/C
// Time Limit: 2000 ms | Memory Limit: 256 MB

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
     while(t--) {

         long long n,x;
         cin >> n >> x;

         vector<long long>a(n);

         for (int i=0; i<n; i++) cin >> a[i];

         string ans = "-";
         bool ok = true;
         
         for (int i=1; i<n; i++) {

             if (a[i-1] > a[i]) {

                 long long s = a[i]+x;
                 long long m = a[i] * x;


                 if (s>= a[i-1] && s <= m) {
                     ans += '+';
                     a[i]  = s;
                 } else if (m >= a[i-1]) {
                     ans += '*';
                     a[i] = m;
                 }
                 else if (s >= a[i-1]) {
                    ans += '+';
                    a[i] = s;
                }
                else {
                    ok = false;
                    break;
                }
             } else {
                 ans += '-';
             }
         }
         if (ok) cout << ans << endl;
         else cout << -1 << endl;
     }

    return 0;
}
