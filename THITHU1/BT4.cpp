#include <bits/stdc++.h>
#define ll long long

using namespace std;

int N, M, Q;
int root[200005], kt[200005];
int par[200005], num[200005];
vector<pair<int, int>> q;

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

void solve(){
    cin >> N >> M >> Q;

    for(int i = 1; i <= N; ++i){
        par[i] = i;
        num[i] = 1;
    } 

    vector<pair<int, int>> v;
    while(M--){
        int x, y;
        cin >> x >> y;

        v.push_back({x, y});
    }

    for(int i = 0; i < Q; ++i){
        int x, y;
        cin >> x >> y;

        q.push_back({x, y});
        kt[x] = 1;
    }

    for(int i = 0; i < v.size(); ++i){
        if(!kt[i + 1]){
            Union(v[i].first, v[i].second);
        }
    }

    stack<int> st;
    // cout << q[0].second << ' ' << num[1] << ' ';
    st.push(num[Find(q[0].second)]);

    for(int i = Q - 1; i > 0; --i){
        Union(v[q[i].first - 1].first, v[q[i].first - 1].second);
        st.push(num[Find(q[i].second)]);
    }

    while(!st.empty()){
        cout << st.top() << '\n';
        st.pop();
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
        // cout << '\n';
    }
}