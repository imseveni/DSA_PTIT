#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int c, n;
    cin >> c >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);

    bool ans[c + 1] = {};
    ans[0] = 1;
    for(int i = 1; i <= n; ++i){
        for(int j = c; j >= a[i]; --j){
            if(ans[j - a[i]]) ans[j] = 1;
        }
    }

    for(int i = c; i >= 1; --i){
        if(ans[i]){
            cout << i;
            break;
        }
    }
}