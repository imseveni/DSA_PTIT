#include <bits/stdc++.h>

using namespace std;

int a[20];

bool check(int n, int k){
	int s = 0;
	for(int i = 1; i <= n; ++i){
		s += a[i];
		if(s > k) return 0;
	}
	if(s == k) return 1;
	return 0;
}

void In(int n){
	for(int i = 1; i <= n; ++i) cout << a[i];
	cout << '\n';
}

void Try(int i, int n, int k){
	if(i > n){
		if(check(n, k)) In(n);
		return;
	}
	
	for(int j = 0; j < 2; ++j){
		a[i] = j;
		Try(i + 1, n, k);
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		int n, k;
		cin >> n >> k;
		
		fill(a, a + n + 1, 0);
		Try(1, n, k);
	}
}