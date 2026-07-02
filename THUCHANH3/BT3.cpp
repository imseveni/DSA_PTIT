#include <bits/stdc++.h>
#define ll long long

using namespace std;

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
 
    int N, M;
    cin >> N >> M;

    for(int i = 1; i <= N; ++i){
        par[i] = i;
        num[i] = 1;
    }    

    while(M--){
        int x, y;
        cin >> x >> y;
        Union(x, y);
    }

    int root1 = Find(1);
    int size1 = num[root1], sizei = 0;

    for(int i = 2; i <= N; ++i){
        int rooti = Find(i);

        if(root1 != rooti){
            sizei = max(sizei, num[rooti]);
        }
    }

    cout << size1 + sizei;
}