#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[10005];
int low[10005], num[10005], cnt;
int ans;
stack<int> st;
bool onStack[10005];

void tarjan(int u, int par){
	low[u] = num[u] = ++cnt;	
    st.push(u);
    onStack[u] = 1;

	for(int v : a[u]){
		if(v != par){
			if(!num[v]){
                tarjan(v, u);
                low[u] = min(low[u], low[v]);
			}
			else if(onStack[v]){
				low[u] = min(low[u], num[v]);
			}
		}
	}

    if(num[u] == low[u]){
        ++ans;
        while(1){
            int v = st.top();st.pop();
            onStack[v] = 0;
            if(u == v) break;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int V, E;
    cin >> V >> E;

    for(int i = 1; i <= E; ++i){
        int x, y;
        cin >> x >> y;
        a[x].emplace_back(y);
    }

    for(int i = 1; i <= V; ++i){
        if(!num[i]){
            tarjan(i, 0);
        }
    }

    cout << ans << '\n';
}