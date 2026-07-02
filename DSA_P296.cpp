#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int n, q;
	cin >> n >> q;
	
	int a[n + 1], sum[n + 1] = {};
	for(int i = 1; i <= n; ++i){
		cin >> a[i];
		
		if(a[i] > 0) sum[i] = sum[i - 1] + a[i];
		else sum[i] = sum[i - 1];
	}
	
	while(q--){
		int l, r;
		cin >> l >> r;
		
		cout << sum[r] - sum[l - 1] << '\n';
	}
}
