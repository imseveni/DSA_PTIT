#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    ll k;
    cin >> n >> k;

    vector<ll> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    for(int i = 0; i < n - 2; i++){
        int left = i + 1;
        int right = n - 1;
        while(left < right){
            ll cur_sum = a[i] + a[left] + a[right];
            if(cur_sum == k){
                cout << "YES\n";
                return;
            }
            if(cur_sum < k){
                left++;
            }
            else{
                right--;
            }
        }
    }
    cout << "NO\n";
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