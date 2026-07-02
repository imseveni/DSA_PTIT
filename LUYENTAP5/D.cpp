#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll n, MIN = LLONG_MAX, ans = LLONG_MAX;
ll a[20][20], b[20], used[20], cost;

void Try(int i){
	int j;
    for(int j = 2; j <= n; ++j){
        if(!used[j]){
            b[i] = j;
            used[j] = 1;
            cost = cost + a[b[i - 1]][b[i]];
            if(i == n){
                ll v = cost + a[b[n]][b[1]];
                ans = min(ans, v);
            }
            else if(cost + (n - i + 1) * MIN < ans) Try(i + 1);
            cost = cost - a[b[i - 1]][b[i]];
            used[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

	cin >> n;
	for(int i = 1; i <= n; ++i){
		for(int j = 1; j <= n; ++j){
			cin >> a[i][j];
			if(i != j) MIN = min(MIN, a[i][j]);	
		}
	}

	used[1] = 1;
	b[1] = 1;
	Try(1);

    cout << '(';
	for(int i = 1; i <= n; ++i) cout << b[i] << ", "; 
    cout << "1)\n" << ans;
}