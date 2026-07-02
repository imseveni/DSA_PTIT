#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct boba{
    int job, dl, pro;
};

bool cmp(boba a, boba b){
    if(a.pro != b.pro) return a.pro > b.pro;
    if(a.dl != b.dl) return a.dl < b.dl;
    return a.job < b.job;
}

void solve(){
    int n;
    cin >> n;

    boba a[n];
    int day_end = 0;
    for(int i = 0; i < n; ++i){
        cin >> a[i].job >> a[i].dl >> a[i].pro;
        day_end = max(day_end, a[i].dl);
    }

    sort(a, a + n, cmp);

    int visited[day_end + 1] = {};
    int ans = 0, count = 0;
    for(int i = 0; i < n; ++i){
        if(!visited[a[i].dl]){
            ans += a[i].pro;
            ++count;
            visited[a[i].dl] = 1;
        }
        else{
            for(int j = a[i].dl; j > 0; --j){
                if(!visited[j]){
                    ans += a[i].pro;
                    ++count;
                    visited[j] = 1;
                    break;
                }
            }
        }
    }

    cout << count << ' ' << ans << '\n';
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