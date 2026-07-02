#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<ll> a(3 * n + 1), left(3 * n + 1), right(3 * n + 1);
    for(int i = 1; i <= 3 * n; ++i) cin >> a[i];

    priority_queue<ll, vector<ll>, greater<>> pq_Left;
    ll sum_Left = 0;
    for(int i = 1; i <= 2 * n; ++i){
        sum_Left += a[i];
        pq_Left.push(a[i]);

        if((int)pq_Left.size() > n){
            sum_Left -= pq_Left.top();
            pq_Left.pop();
        }

        if((int)pq_Left.size() == n){
            left[i] = sum_Left;
        }
    }

    priority_queue<ll> pq_Right;
    ll sum_Right = 0;
    for(int i = 3 * n; i > n; --i){
        sum_Right += a[i];
        pq_Right.push(a[i]);

        if((int)pq_Right.size() > n){
            sum_Right -= pq_Right.top();
            pq_Right.pop();
        }

        if((int)pq_Right.size() == n){
            right[i] = sum_Right;
        }
    }

    ll ans = LLONG_MIN;
    for(int i = n; i <= 2 * n; ++i){
        ans = max(ans, left[i] - right[i + 1]);
    }

    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}