#include <bits/stdc++.h>
#define ll long long

using namespace std;

void build(int n, vector<int>& l, vector<int>& r, int& root){
    vector<int> a, kt(10005, 0);

    while(n--){
        int u, v;
        char x;
        cin >> u >> v >> x;

        a.push_back(u);
        a.push_back(v);

        if(x == 'L') l[u] = v;
        else r[u] = v;

        kt[v] = 1;
    }

    for(int i : a){
        if(!kt[i]){
            root = i;
            break;
        }
    }
}

void solve(){
    int n;
    cin >> n;

    vector<int> l1(10005, 0), r1(10005, 0), l2(10005, 0), r2(10005, 0);
    int root1 = 0, root2 = 0;

    build(n, l1, r1, root1);

    int m;
    cin >> m;

    build(m, l2, r2, root2);

    if(root1 == root2 && l1 == l2 && r1 == r2) cout << "EQUAL";
    else cout << "DIFFERENT";
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}