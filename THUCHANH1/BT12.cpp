#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;

    priority_queue<ll, vector<ll>, greater<>> pq;
    for(int i = 1; i <= n; ++i){
        ll x;
        cin >> x;
        pq.push(x);
    }

    ll cost = 0;

    while(!pq.empty()){
        if(n > k){
            ll sum = 0;
            ll MIN = pq.top(); pq.pop();
            for(int i = 2; i < k; ++i){
                sum += pq.top();
                pq.pop();
            }
            ll MAX = pq.top();pq.pop();
            sum += MAX + MIN;
            pq.push(sum);
            cost += MAX - MIN;
            n = n - k + 1;
        }
        else{
            ll sum = 0;
            ll MIN = pq.top(); pq.pop();
            for(int i = 2; i < n; ++i){
                sum += pq.top();
                pq.pop();
            }
            ll MAX = pq.top();pq.pop();
            sum += MAX + MIN;
            cost += MAX - MIN;
            cout << sum << '\n' << cost;
            return 0;
        }
    }
}