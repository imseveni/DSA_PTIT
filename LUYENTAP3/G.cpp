#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k, cnt;
int a[35], f[35], visited[35]; 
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
    if(!s.count(cnt)) return;
    cout << cnt << ": ";
    for(int i = 1; i <= n; ++i){
        cout << a[i] << ' ';
    }
    cout << '\n';
}

void Try(int i){
    if(i > n){
        ++cnt;
        In();
        return;
    }

    for(int j = 1; j <= n; ++j){
        if(!visited[j]){
            a[i] = j;
            visited[j] = 1;
            Try(i + 1);
            visited[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    fib();
    int t = 1;
    // cin >> t;
    while(t--){
        cin >> n;
        
        Try(1);
    }
}