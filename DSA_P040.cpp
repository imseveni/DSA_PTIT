#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll INF = 1e18;
const int valid_masks[] = {0, 1, 2, 4, 8, 5, 9, 10};
const int NUM_MASKS = 8;

void solve(){
    int N;
    cin >> N;

    ll A[4][N];
    ll max_val = -INF;
    
    for(int i = 0; i < 4; ++i){
        for(int j = 0; j < N; ++j){
            cin >> A[i][j];
            max_val = max(max_val, A[i][j]);
        }
    }

    if(max_val < 0){
        cout << max_val << '\n';
        return;
    }

    vector<ll> dp(NUM_MASKS, 0);

    for(int col = 0; col < N; ++col){
        vector<ll> next_dp(NUM_MASKS, -INF);

        ll col_score[NUM_MASKS] = {};
        for(int m = 0; m < NUM_MASKS; ++m){
            int mask = valid_masks[m];
            ll sum = 0;
            if (mask & 8) sum += A[0][col];
            if (mask & 4) sum += A[1][col];
            if (mask & 2) sum += A[2][col];
            if (mask & 1) sum += A[3][col];
            col_score[m] = sum;
        }

        for(int curr_m = 0; curr_m < NUM_MASKS; ++curr_m){
            int curr_mask = valid_masks[curr_m];
            for(int prev_m = 0; prev_m < NUM_MASKS; ++prev_m){
                int prev_mask = valid_masks[prev_m];

                if((curr_mask & prev_mask) == 0){
                    next_dp[curr_m] = max(next_dp[curr_m], dp[prev_m] + col_score[curr_m]);
                }
            }
        }
        dp = move(next_dp);
    }


    ll ans = 0;
    for(int m = 0; m < NUM_MASKS; ++m){
        ans = max(ans, dp[m]);
    }

    cout << ans << '\n';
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