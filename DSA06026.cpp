#include <bits/stdc++.h>
#define ll long long

using namespace std;

void bubbleSort(int n, vector<int> &a){
    for(int i = 0; i < n - 1; i++){
        bool swapped = false;

        for(int j = 0; j < n - i - 1; j++){
            if(a[j] > a[j + 1]){
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }

        if(!swapped) break;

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
    
    bubbleSort(n, a);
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