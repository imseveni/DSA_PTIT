#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[105];
int low[105], num[105], cnt;
int ans[105], tplt;

void tarjan(int u, int par){
	low[u] = num[u] = ++cnt;	
    int child = 0;

	for(int v : a[u]){
		if(v != par){
			if(num[v]){
				low[u] = min(low[u], num[v]);
			}
			else{
                ++child;
				tarjan(v, u);
				low[u] = min(low[u], low[v]);

                if(par && low[v] >= num[u]) ++ans[u];
			}
		}
	}

    if(!par) ans[u] = child - 1;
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

        for(int i = 1; i <= E; ++i){
            int x, y;
            cin >> x >> y;
            a[x].emplace_back(y);
            a[y].emplace_back(x);
        }

        for(int i = 0; i <= V; ++i){
            low[i] = num[i] = ans[i] = 0;
        }

        tplt = 0;

        for(int i = 1; i <= V; ++i){
            if(!num[i]){
                ++tplt;
                tarjan(i, 0);
            }
        }

        int res = 0, MAX = 0;
        for(int i = 1; i <= V; ++i){
            if(MAX < tplt + ans[i]){
                MAX = tplt + ans[i];
                res = i;
            }
        }

        if(MAX == 1) res = 0;
        cout << res << '\n';
    }
}