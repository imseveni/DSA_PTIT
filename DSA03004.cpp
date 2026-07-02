#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];
        sort(a + 1, a + n + 1);
        ll u = 0, v = 0;
        for(int i = 1; i <= n; ++i){
            if(i % 2) u = u * 10 + a[i];
            else v = v * 10 + a[i];
        }
        cout << u + v << '\n';
    }
}