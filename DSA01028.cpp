#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, k;
int a[25], p[25];
set<int> s;

void In(){
	for(int i = 1; i <= k; ++i){
		cout << a[p[i]] << ' ';
	}
	cout << '\n';
}

void Try(int i){
	if(i > k){
		In();
		return;
	}
	
	for(int j = p[i - 1] + 1; j <= n - k + i; ++j){
		p[i] = j;
		Try(i + 1);
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> k;
	for(int i = 1; i <= n; ++i){
		int x;
		cin >> x;
		s.insert(x);
	}
	n = s.size();
	int i = 0;
	for(int x : s){
		a[++i] = x;
	}
	
	Try(1);
}