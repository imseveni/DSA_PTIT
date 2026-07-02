#include <bits/stdc++.h>
#define ll long long
using namespace std;

int a[20];

void In(int n, int k){
	for(int i = 1; i <= k; ++i) cout << a[i];
	cout << ' '; 
}

void Try(int i, int n, int k){
	if(i > k){
		In(n, k);
		return;
	}
	
	for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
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
		
		cout << '\n';
	}
}
