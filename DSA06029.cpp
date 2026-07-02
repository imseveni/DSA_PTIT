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

    vector<string> steps;
    vector<int> current;

    for(int i = 0; i < n; i++){
        int key = a[i];
        int j = i - 1;
        
        while(j >= 0 && a[j] > key){
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;

        string s = "Buoc " + to_string(i) + ":";
        for(int k = 0; k <= i; k++){
            s += " " + to_string(a[k]);
        }
        steps.push_back(s);
    }

    for(int i = steps.size() - 1; i >= 0; i--){
        cout << steps[i] << "\n";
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