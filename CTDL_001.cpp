#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n;
int a[15];

void In(){
	for(int i = 1; i <= n; ++i){
		cout << a[i] << ' ';
	}
	cout << '\n';
}

bool Check(){
	int i = 1, j = n;
	while(i <= j){
		if(a[i] != a[j]) return 0;
		++i;
		--j;
	}
	return 1;
}

void Try(int i){
	if(i > n){
		if(Check()) In();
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