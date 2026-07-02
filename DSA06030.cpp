#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    if(!(cin >> n)) return;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    vector<string> res;
    for(int i = 0; i < n - 1; i++){
        bool swapped = false;
        for(int j = 0; j < n - i - 1; j++){
            if(a[j] > a[j + 1]){
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        
        if(!swapped) break;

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
    cin >> t;
    while(t--){
        solve();
    }
}