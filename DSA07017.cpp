#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    stack<int> MAX, MIN;
    vector<int> vmax(n + 1, -1), vmin(n + 1, -1); 
    for(int i = n; i > 0; --i){
        while(!MAX.empty() && a[i] >= a[MAX.top()]){
            MAX.pop();
        }
        if(!MAX.empty()) vmax[i] = MAX.top();
        MAX.push(i);
    }

    for(int i = n; i > 0; --i){
        while(!MIN.empty() && a[i] <= a[MIN.top()]){
            MIN.pop();
        }
        if(!MIN.empty()) vmin[i] = MIN.top();
        MIN.push(i);
    }

    for(int i = 1; i <= n; ++i){
        if(vmax[i] == -1) cout << -1 << ' ';
        else{
            if(vmin[vmax[i]] == -1) cout << -1 << ' ';
            else cout << a[vmin[vmax[i]]] << ' ';
        }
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