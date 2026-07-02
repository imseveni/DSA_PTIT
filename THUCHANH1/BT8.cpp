#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, m;
ll a[100005];

bool check(int x){
    ll tmp = a[1];
    ll cnt = 1;
    for(int i = 2; i <= n; ++i){
        if(a[i] - tmp >= x){
            ++cnt;
            tmp = a[i];
        }
        if(cnt >= m) return 1;
    }
    return 0;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> m;

    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);
    
    int l = 1, r = a[n] - a[1], ans = 0;
    while(l <= r){
        int mid = (l + r) / 2;
        if(check(mid)){
            ans = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    cout << ans << '\n';
}