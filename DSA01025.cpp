#include <bits/stdc++.h>

using namespace std;

int n, k;
vector<int> a(20);

void In(){
	for(int i = 1; i <= k; ++i){
		cout << char('A' + a[i] - 1);
	}
	cout << '\n';
}

void Try(int i){
	if(i > k){
		In();
		return;
	}
	
	for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
		a[i] = j;
		Try(i + 1);
	}
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		cin >> n >> k;
	
		Try(1);
	}
}
