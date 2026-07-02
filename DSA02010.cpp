#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, x;
int a[25];
vector<int> v;
bool kt;

void Try(int start_idx, int cur_sum){
    if(cur_sum == x){
        if(kt) cout << " ";
        kt = 1;
        cout << "[";
        for(int i = 0; i < v.size(); ++i){
            cout << v[i];
            if(i < v.size() - 1) cout << ' ';
        }
        cout << "]";
        return;
    }

    for(int j = start_idx; j <= n; ++j){
        if(cur_sum + a[j] <= x){
            v.push_back(a[j]);
            Try(j, cur_sum + a[j]); 
            v.pop_back();
        }
    }
}

void solve(){
    cin >> n >> x;

    set<int> s;
    for(int i = 1; i <= n; ++i){
        int val; cin >> val;
        if(val <= x){
            s.insert(val);
        }
    }

    n = 0;
    for(auto val : s){
        a[++n] = val;
    }

    v.clear(); 
    kt = 0;
    if(n) Try(1, 0);

    if(!kt) cout << -1;
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}