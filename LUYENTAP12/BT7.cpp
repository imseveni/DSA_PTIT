#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[100005];
int par[100005], num[100005];
int ans;

int Find(int x){
    if(x != par[x]){
        par[x] = Find(par[x]);
    }
    return par[x];
}

bool Union(int u, int v){
    int a = Find(u), b = Find(v);
    if(a == b) return 0;
    if(num[a] < num[b]) swap(a, b);
    par[b] = a;
    num[a] += num[b];
    ans = max(ans, num[a]);
    return 1;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        int N, M;
        cin >> N >> M;

        for(int i = 0; i <= N; ++i) a[i].clear();

        for(int i = 1; i <= N; ++i){
            par[i] = i;
            num[i] = 1;
        }    

        ans = 0;
        bool kt = 0;

        while(M--){
            int x, y;
            cin >> x >> y;
            if(!Union(x, y)) kt = 1;
        }

        if(kt) cout << "YES\n";
        else cout << "NO\n";
    }
}