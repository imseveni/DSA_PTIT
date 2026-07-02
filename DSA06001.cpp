#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        sort(a + 1, a + n + 1);

        int i = 1, j = n;
        while(i <= j){
            if(i == j) cout << a[j] << ' ';
            else cout << a[j] << ' ' << a[i] << ' ';
            ++i;
            --j;
        }
        cout << '\n';
    }
}