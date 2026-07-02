#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, m, k;
        cin >> n >> m >> k;
        vector<ll> a(n), b(m), c(k);
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < m; i++) cin >> b[i];
        for(int i = 0; i < k; i++) cin >> c[i];
        int i = 0, j = 0, l = 0;
        bool kt = 0;
        while(i < n && j < m && l < k){
            if(a[i] == b[j] && b[j] == c[l]){
                cout << a[i] << ' ';
                kt = 1;
                i++; j++; l++;
            }
            else{
                long long mn = min({a[i], b[j], c[l]});
                if(a[i] == mn) i++;
                else if(b[j] == mn) j++;
                else l++;
            }
        }

        if(!kt) cout << "NO";
        cout << '\n';
    }
}
