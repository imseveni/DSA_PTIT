#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005];
int par[1005], num[1005];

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
 
    int t;
    cin >> t;
    while(t--){
        int V, E;
        cin >> V >> E;

        for(int i = 0; i <= V; ++i) a[i].clear();
        for(int i = 1; i <= V; ++i){
            par[i] = i;
            num[i] = 1;
        }    

        while(E--){
            int x, y;
            cin >> x >> y;
            Union(x, y);
        }

        set<int> s;
        for(int i = 1; i <= V; ++i){
            s.insert(Find(i));
        }

        cout << s.size() << '\n';
    }
}