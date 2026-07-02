#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k;
int a[35], visited[35]; 
vector<string> v, ds;

void Update(int i){
    string x = "";
    for(int j = 0; j < k; ++j){
        x += v[i][a[j]];
    }
    
}

void Try(int i, int j){
    if(i > k - 1){
        Update(i);
        return;
    }

    for(int t = 0; j < k; ++j){
        if(!visited[t]){
            a[i] = t;
            visited[t] = 1;
            Try(i, j + 1);
            visited[t] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> k;
    for(int i = 1; i <= n; ++i){
        string x;
        cin >> x;
        sort(x.begin(), x.end());
        v.emplace_back(x);
    }

    for(int i = 0; i < n; ++i){
        Try(i, 0);
    }
}