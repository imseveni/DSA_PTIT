#include <bits/stdc++.h>
#define ll long long

using namespace std;

void insertionSort(int n, vector<int> &a){
    vector<int> b;
    
    for(int i = 0; i < n; i++){
        int key = a[i];
        int j = i - 1;

        while(j >= 0 && a[j] > key){
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;

        cout << "Buoc " << i << ":";
        for(int k = 0; k <= i; k++){
            cout << ' ' << a[k];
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
    
    insertionSort(n, a);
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