#include <bits/stdc++.h>
#define ll long long

using namespace std;

int findIndex(const vector<int>& a, int n, int x){
    int low = 0, high = n - 1;
    while(low <= high){
        int mid = low + (high - low) / 2;
        
        if(a[mid] == x) return mid + 1;

        if(a[low] <= a[mid]){
            if(x >= a[low] && x < a[mid]) high = mid - 1;
            else low = mid + 1;
        } 
        else{
            if(x > a[mid] && x <= a[high]) low = mid + 1;
            else high = mid - 1;
        }
    }

    return -1;
}

void solve(){
    int n, x;
    cin >> n >> x;

    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    
    cout << findIndex(a, n, x) << '\n';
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