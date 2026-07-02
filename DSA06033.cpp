#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    vector<int> R(n);
    R[n - 1] = a[n - 1];
    for(int i = n - 2; i >= 0; i--){
        R[i] = max(a[i], R[i + 1]);
    }

    int i = 0, j = 0, ans = -1;

    while(i < n && j < n){
        if(R[j] > a[i]){
            ans = max(ans, j - i);
            j++;
        }else{
            i++;
        }
    }

    cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}