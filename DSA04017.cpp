#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int a[n + 1], b[n];
        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i < n; ++i) cin >> b[i];

        bool kt = 0;
        for(int i = 1; i < n; ++i){
            if(a[i] != b[i]){
                kt = 1;
                cout << i << '\n';
                break;
            }
        }
    
        if(!kt) cout << n << '\n';
    }
}