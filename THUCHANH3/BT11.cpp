#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll INF = 1e18;

struct Edges{
    ll u, v, w;
};

void dijkstra(ll u, ll n, vector<pair<ll, ll>> a[], vector<ll>& d){
    d.assign(n + 1, INF);
    d[u] = 0;
    
    priority_queue<pair<ll,ll>, vector<pair<ll, ll>>, greater<>> pq;
    pq.push({0, u});

    while(!pq.empty()){
        auto top = pq.top(); pq.pop();

        if(top.first > d[top.second]) continue;

        for(auto i : a[top.second]){
            ll v = i.first;
            ll w = i.second;
            if(d[top.second] + w < d[v]){
                d[v] = d[top.second] + w;
                pq.push({d[v], v});
            }
        }
    }
}

void solve(){
    ll n, m, h1, s1, h2, s2;
    cin >> n >> m >> h1 >> s1 >> h2 >> s2;

    vector<pair<ll, ll>> a[n + 1];
    vector<Edges> all_edges;

    while(m--){
        ll u, v, w;
        cin >> u >> v >> w;
        a[u].push_back({v, w});
        a[v].push_back({u, w});
        all_edges.push_back({u, v, w});
    }

    vector<ll> dH1, dS1, dH2, dS2;
    dijkstra(h1, n, a, dH1);
    dijkstra(s1, n, a, dS1);
    dijkstra(h2, n, a, dH2);
    dijkstra(s2, n, a, dS2);

    ll distTi = dH1[s1];
    ll distTeo = dH2[s2];

    for(auto [u, v, w] : all_edges){
        for(int k = 0; k < 2; ++k){
            bool Ti_uv = (dH1[u] + w + dS1[v] == distTi);
            bool Teo_uv = (dH2[u] + w + dS2[v] == distTeo);
            
            if(Ti_uv && Teo_uv){
                if(dH1[u] == dH2[u]){
                    cout << "infinity" << '\n';
                    return;
                }
            }
            swap(u, v);
        }
    }

    int count = 0;
    for(int i = 1; i <= n; ++i){
        bool Ti_qua = (dH1[i] + dS1[i] == distTi);
        bool Teo_qua = (dH2[i] + dS2[i] == distTeo);

        if(Ti_qua && Teo_qua){
            if(dH1[i] == dH2[i]){
                ++count;
                continue;
            }
        }
        
        if(i == s2 && Ti_qua && dH1[s2] >= dH2[s2]) ++count;
        else if(i == s1 && Teo_qua && dH2[s1] >= dH1[s1]) ++count;
    }

    for(auto [u, v, w] : all_edges){
        bool Ti_uv = (dH1[u] + w + dS1[v] == distTi);
        bool Teo_vu = (dH2[v] + w + dS2[u] == distTeo);
        
        if(Ti_uv && Teo_vu){
            ll t_start = max(dH1[u], dH2[v]);
            ll t_end = min(dH1[u] + w, dH2[v] + w);
            if(t_start < t_end){
                ll sum_dist = dH1[u] + dH2[v] + w;

                if(sum_dist > 2 * dH1[u] &&  sum_dist < 2 * (dH1[u] + w)){
                    ++count;
                }
            }
        }
    }

    cout << count << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}