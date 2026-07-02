#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, m;
int a[15], used[15];

void In(){
    for(int i = 1; i <= n; ++i){
        cout << a[i] << ' ';
    }
    cout << '\n';
}

void Try(int i){
    if(i > n - 1){
        In();
        return;
    }

    for(int j = 1; j <= n; ++j){
        if(j == m) continue;
        if(!used[j]){
            used[j] = 1;
            a[i] = j;
            Try(i + 1);
            used[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> m;

    used[m] = 1;
    a[n] = m; 
    
    Try(1);
}