#include <bits/stdc++.h>

using namespace std;

int a[20];

bool check(int n){
	if(a[1] != 1 || a[n] != 0) return 0;
	for(int i = 2; i < n; ++i){
		if(a[i] == a[i - 1] && a[i]) return 0;
	}
	return 1;
}

void In(int n){
	for(int i = 1; i <= n; ++i){
		if(a[i]) cout << "H";
		else cout << "A";
	}
	cout << '\n';
}

void Try(int i, int n){
	if(i > n){
		if(check(n)) In(n);
		return;
	}
	
	for(int j = 0; j < 2; ++j){
		a[i] = j;
		Try(i + 1, n);
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		
		fill(a, a + n + 1, 0);
		Try(1, n);
	}
}