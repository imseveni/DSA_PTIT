#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    vector<string> steps;

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[i]){
                swap(a[i], a[j]);
            }
        }
        
        string s = "Buoc " + to_string(i + 1) + ":";
        for (int x : a) {
            s += " " + to_string(x);
        }
        steps.push_back(s);
    }

    for(int i = steps.size() - 1; i >= 0; i--){
        cout << steps[i] << '\n';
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