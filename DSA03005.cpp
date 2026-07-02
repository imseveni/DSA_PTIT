#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        int a[n + 1], sum = 0;
        for(int i = 1; i <= n; ++i){
            cin >> a[i];
            sum += a[i];
        }

        sort(a + 1, a + n + 1);

        int smin = 0;
        for(int i = 1; i <= min(k, n - k); ++i) smin += a[i];

        cout << abs(smin - (sum - smin)) << '\n';
    }
}