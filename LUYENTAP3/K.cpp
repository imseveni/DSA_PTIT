#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n;
int a[35], visited[35]; 
vector<string> v;
string x;

void In(){
    for(int i = 1; i < n; ++i){
        cout << v[a[i]] << ' ';
    }
    cout << x << '\n';
}

void Try(int i){
    if(i > n - 1){
        In();
        return;
    }

    for(int j = 0; j < n; ++j){
        if(v[j] == x) continue;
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
        cin >> n;
        for(int i = 1; i <= n; ++i){
            string u;
            cin >> u;
            v.emplace_back(u);
        }
        cin >> x;

        sort(v.begin(), v.end());
        Try(1);
    }
}