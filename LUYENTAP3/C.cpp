#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k, cnt;
int a[35], f[35]; 
set<int> s;

void fib(){
    f[0] = f[1] = 1;
    s.insert(1);
    for(int i = 2; i <= 30; ++i){
        f[i] = f[i - 1] + f[i - 2];
        s.insert(f[i]);
    }
}

void In(){
    int sum = 0;
    for(int i = 1; i <= k; ++i){
        sum += a[i];
    }
    if(!s.count(sum)) return;
    for(int i = 1; i <= k; ++i){
        cout << a[i] << ' ';
    }
    cout << '\n';
}

void Try(int i){
    if(i > k){
        In();
        return;
    }

    for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
        a[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    fib();
    int t = 1;
    // cin >> t;
    while(t--){
        cin >> n >> k;
        
        Try(1);
    }
}