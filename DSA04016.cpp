#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int m, n, k;
        cin >> m >> n >> k;

        int a[m + 1], b[n + 1];
        for(int i = 1; i <= m; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i) cin >> b[i];

        sort(a + 1, a + m + 1);
        sort(b + 1, b + n + 1);

        int i = 1, j = 1, ans = 0;
        while(k--){
            if(i > m){
                ans = b[j];
                ++j;
            }
            else if(j > m){
                ans = a[i];
                ++i;
            }
            else{
                if(a[i] <= b[j]){
                    ans = a[i];
                    ++i;
                }
                else{
                    ans = b[j];
                    ++j;
                }
            }
        }

        cout << ans << '\n';
    }
}