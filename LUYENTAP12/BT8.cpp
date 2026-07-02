#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[100005];
int par[100005], num[100005];

int Find(int x){
    if(x != par[x]){
        par[x] = Find(par[x]);
    }
    return par[x];
}

void Union(int u, int v){
    int a = Find(u), b = Find(v);
    if(a == b) return;
    if(num[a] < num[b]) swap(a, b);
    par[b] = a;
    num[a] += num[b];
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int N, M, X;
    cin >> N >> M >> X;

    for(int i = 1; i <= N; ++i){
        par[i] = i;
        num[i] = 1;
    }    

    while(M--){
        int x, y;
        cin >> x >> y;
        Union(x, y);
    }

    vector<int> v;
    for(int i = 1; i <= N; ++i){
        int x = Find(i), y = Find(X);
        if(x != y){
            v.emplace_back(i);
        }
    }

    if(v.empty()) cout << 0;
    else{
        sort(v.begin(), v.end());
        for(int x : v) cout << x << '\n';
    }
}