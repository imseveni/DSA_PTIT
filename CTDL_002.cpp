#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, k, cnt;
int a[25], f[25];

void In(){
	for(int i = 1; i <= n; ++i){
		if(f[i]) cout << a[i] << ' ';
	}
	cout << '\n';
}

bool Check(){
	int sum = 0;
	for(int i = 1; i <= n; ++i){
		if(f[i]) sum += a[i];
		if(sum > k) return 0;
	}
	if(sum == k) return 1;
	return 0;
}

void Try(int i){
	if(i > n){
		if(Check()){
			In();
			++cnt;
		}
		return;
	}
	
	for(int j = 0; j < 2; ++j){
		f[i] = j;
		Try(i + 1);
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> k;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	
	Try(1);
	cout << cnt;
}