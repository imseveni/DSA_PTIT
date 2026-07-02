#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n;
char u, v;
char a[35], visited[1000]; 

void In(){
    for(int i = 1; i <= n; ++i){
        cout << a[i];
    }
    cout << '\n';
}

void Try(int i){
    if(i > n){
        In();
        return;
    }

    for(char j = u; j <= v; ++j){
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

    int t = 1;
    // cin >> t;
    while(t--){
        cin >> u >> v;
        if(u > v) swap(u, v);
        n = v - u + 1;

        Try(1);
    }
}