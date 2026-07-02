#include <bits/stdc++.h>
#define ll long long

using namespace std;

void interchangeSort(int n, vector<int> &a){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[i]) {
                swap(a[i], a[j]);
            }
        }

        cout << "Buoc " << i + 1 << ":";
        for(int x : a){
            cout << ' ' << x;
        }
        cout << '\n';
    }
}

void solve(){
    int n;
    cin >> n;
    
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    
    interchangeSort(n, a);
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