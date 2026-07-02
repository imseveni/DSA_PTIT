#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int minSum = INT_MAX;

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            int cur = a[i] + a[j];

            if(abs(cur) < abs(minSum)){
                minSum = cur;
            } 

            else if(abs(cur) == abs(minSum)){
                if(cur < minSum){
                    minSum = cur;
                }
            }
        }
    }
    cout << minSum << '\n';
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