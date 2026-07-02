#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool cmd(pair<int, int> a, pair<int, int> b){
    return a.second < b.second;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<int, int>> a(n);

        for(int i = 0; i < n; ++i) cin >> a[i].first;
            
        for(int i = 0; i < n; ++i) cin >> a[i].second;

        sort(a.begin(), a.end(), cmd);
        
        int ans = 1, tmp = a[0].second;
        for(int i = 1; i < n; ++i){
            if(a[i].first >= tmp){
                tmp = a[i].second;
                ++ans;
            }
        }

        cout << ans << '\n';
    }
}