#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        int a[n + 1];
        for(int i = 0; i < n; ++i) cin >> a[i];

        vector<int> v;
        vector<vector<int>> ans;
        int cnt = 0;
        for(int mask = 1; mask < (1 << n); ++mask){
            int sum = 0;
            v.clear();
            for(int i = 0; i < n; ++i){
                if(mask & (1 << i)){
                    sum += a[i];
                    v.emplace_back(a[i]);
                }
                if(sum > k) break;
            }
            if(sum == k){
                sort(v.begin(), v.end());
                ans.emplace_back(v);
            }
        }
        sort(ans.begin(), ans.end());
        for(int i = 0; i < ans.size(); ++i){
            cout << "[";
            for(int j = 0; j < ans[i].size() - 1; ++j){
                cout << ans[i][j] << ' ';
            }
            cout << ans[i][ans[i].size() - 1] << "] ";
        }
        if(ans.empty()) cout << -1;
        cout << '\n';
    }
}