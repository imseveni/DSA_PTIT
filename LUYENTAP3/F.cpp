#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k;
int a[35], visited[35];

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
        if(j == k) continue;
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
        cin >> n >> k;

        a[n] = k;

        Try(1);
    }
}