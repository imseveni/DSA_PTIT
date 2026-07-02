#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[25];
bool visited[25];
int n;

void In(){
    for(int i = 2; i < n; ++i){
        int u = abs(a[i] - a[i - 1]);
        int v = abs(a[i] - a[i + 1]);
        if(u == 1 || v == 1) return;
    }

    for(int i = 1; i <= n; ++i) cout << a[i];
    cout << '\n';
}

void Try(int i){
    if(i > n){
        In();
        return;
    }
    for(int j = 1; j <= n; ++j){
        if(!visited[j]){
            visited[j] = 1;
            a[i] = j;
            Try(i + 1);
            visited[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        cin >> n;

        for(int i = 0; i < 25; ++i){
            a[i] = visited[i] = 0;
        }

        Try(1);
    }
}