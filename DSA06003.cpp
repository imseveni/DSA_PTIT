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

        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        int ans = 0;

        for(int i = 0; i < n - 1; i++){
            int pos = i;
            for(int j = i + 1; j < n; j++){
                if(a[j] < a[pos])
                    pos = j;
            }

            if(pos != i){
                swap(a[i], a[pos]);
                ans++;
            }
        }

        cout << ans << '\n';
    }
}
