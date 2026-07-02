#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n;
int a[20];

bool check(){
	if(a[1] != 1 || a[n] != 0) return 0;
	int cnt = 0;
	for(int i = 2; i <= n; ++i){
		if(a[i] == a[i - 1] && a[i] == 1) return 0;
		if(a[i] == 0) ++cnt;
		else cnt = 0;
		if(cnt > 3) return 0;
	}
	if(cnt > 3) return 0;
	return 1;
}

void In(){
	for(int i = 1; i <= n; ++i){
		if(a[i]) cout << 8;
		else cout << 6;
	}
	cout << '\n';
}

void Try(int i){
	if(i > n){
		if(check()) In();
		return;
	}
	
	for(int j = 0; j < 2; ++j){
		a[i] = j;
		Try(i + 1);
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n;
	
	Try(1);
}