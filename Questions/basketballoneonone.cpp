#include <bits/stdc++.h>
using namespace std;

int main(){
    
    string s;
    cin >> s;
    
    int a = 0, b = 0;
    
    bool newRule  = false;
    
    int n = s.size();
    
    for (int i = 0; i<n; i+=2){
        
        if (s[i] == 'A') {
            a += s[i+1]-'0';
        } else b += s[i+1]-'0';
        
        if (a >= 10 && b>= 10){
            newRule = true;
        }
        
        if (newRule) {
            if (a-b >= 2) {
                cout << "A\n";
                break;
            }
            else if (b-a >= 2) {
                cout << "B\n";
                break;
            }
        } else {
            if (a >= 11) {
                cout << "A\n";
                break;
            }
            else if (b >= 11) {
                cout << "B\n"; 
                break;
            }
        }
        
        
    }
    
    return 0;
    
}



