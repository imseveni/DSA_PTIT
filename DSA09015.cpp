#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005];
int visited[1005];

bool cycle(int u){
    visited[u] = 1;

    for(int v : a[u]){
        if(visited[v] == 1) return 1;
        else if(!visited[v]){
            if(cycle(v)){
                return 1;
            }
        }
    }

    visited[u] = 2;
    return 0;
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
            visited[i] = 0;
        }    

        bool kt = 0;

        while(M--){
            int x, y;
            cin >> x >> y;
            a[x].emplace_back(y);
        }

        for(int i = 1; i <= N; ++i){
            if(!visited[i]){
                if(cycle(i)){
                    kt = 1;
                    break;
                }
            }
        }

        if(kt) cout << "YES\n";
        else cout << "NO\n";
    }
}