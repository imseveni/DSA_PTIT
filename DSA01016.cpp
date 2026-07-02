#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
vector<int> ans;

void Try(int sum, int max_val){
    if(sum == n){
        cout << "(";
        for(int i = 0; i < ans.size(); ++i){
            cout << ans[i];
            if(i < ans.size() - 1) cout << " ";
        }
        cout << ") ";
        return;
    }

    int limit = min(max_val, n - sum);
    for(int j = limit; j >= 1; --j) {
        ans.push_back(j);
        Try(sum + j, j);
        ans.pop_back();
    }
}

void solve(){
    cin >> n;

    Try(0, n);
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