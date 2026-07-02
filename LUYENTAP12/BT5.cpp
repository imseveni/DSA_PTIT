#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[100005];
int par[100005], num[100005], cycle[100005];
int ans;

int Find(int x){
    if(x != par[x]){
        par[x] = Find(par[x]);
    }
    return par[x];
}

void Union(int u, int v){
    int a = Find(u), b = Find(v);
    if(a == b){
        cycle[a] = num[a];
        return;
    }
    if(num[a] < num[b]) swap(a, b);
    par[b] = a;
    num[a] += num[b];
    ans = max(ans, num[a]);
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
            cycle[i] = 0;
        }    

        ans = 0;

        vector<pair<int, int>> v;

        while(M--){
            int x, y;
            cin >> x >> y;
            v.emplace_back(x, y);
        }

        sort(v.begin(), v.end());
        for(auto [x, y] : v) Union(x, y);

        bool kt = 1;
        for(int i = 1; i <= N; ++i){
            int x = Find(i);
            // cout << i << ' ' << x << ' ' << num[x] << ' ' << cycle[x] << '\n';
            if(num[x] <= 2) continue;
            if(cycle[x] < num[x]){
                kt = 0;
                break;
            }
        }
        
        if(kt) cout << "YES\n";
        else cout << "NO\n";
    }
}