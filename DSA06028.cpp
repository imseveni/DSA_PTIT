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

    vector<string> res;
    for(int i = 0; i < n - 1; i++){
        int min_idx = i;
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[min_idx]){
                min_idx = j;
            }
        }
        swap(a[i], a[min_idx]);
        
        string s = "Buoc " + to_string(i + 1) + ":";
        for(int x : a){
            s += " " + to_string(x);
        }
        res.push_back(s);
    }

    for(int i = res.size() - 1; i >= 0; i--){
        cout << res[i] << "\n";
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}