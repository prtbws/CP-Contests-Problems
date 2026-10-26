#include <stdio.h>
#include <string.h>

void solve(){
    char s[100];
    scanf("%s", s);

    int arr1[100];
    int l = -1;

    for (int i = 0; s[i] != '\0'; i++) {

        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            arr1[++l] = s[i];
        } else if (s[i] == ')') {
            if (arr1[l] != '('){
                printf("NO\n");
                return;
            } else {
                l--;
            }
        } else if (s[i] == ']') {
            if (arr1[l] != '['){
                printf("NO\n");
                return;
            } else {
                l--;
            }
        } else if (s[i] == '}') {
            if (arr1[l] != '{'){
                printf("NO\n");
                return;
            } else {
                l--;
            }
        }
    }

    if (l == -1)
        printf("YES\n");
    else
        printf("NO\n");

    
}
int main(){

    int n;
    scanf("%d", &n);

    while(n--) {
        solve();
    }
}