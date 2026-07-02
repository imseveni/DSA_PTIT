#include <bits/stdc++.h>
#define ll long long

using namespace std;

map<int, int> freq;

bool cmp(int a, int b){
    if(freq[a] != freq[b]) {
        return freq[a] > freq[b];
    }
    return a < b;
}

void solve() {
    int n; 
    cin >> n;

    vector<int> a(n);
    freq.clear();
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
        freq[a[i]]++;
    }
    
    sort(a.begin(), a.end(), cmp);
    
    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    cout << '\n';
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