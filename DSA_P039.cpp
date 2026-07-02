#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		
		int a[n + 1][n + 1];
		for(int i = 0; i < n; ++i){
			for(int j = 0; j < n; ++j) cin >> a[i][j];
		}
		
		int m = 1 << n;
		vector<ll> dp(m, -1);
		dp[0] = 0;
		
		for(int mask = 0; mask < m; ++mask){
			int i = __builtin_popcount(mask);
			if(i >= n) continue;
			if(dp[mask] == -1) continue;
			
			for(int j = 0; j < n; ++j){
				if(!(mask & (1 << j))){
					int new_mask = mask | (1 << j);
					dp[new_mask] = max(dp[new_mask], dp[mask] + a[i][j]);
				}
			}
		}
		
		cout << dp[m - 1] << '\n';
	}
}
