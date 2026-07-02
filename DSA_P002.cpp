#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, cnt;
int a[15], visited[15];

void In(){
	cout << ++cnt << ": ";
	for(int i = 1; i <= n; ++i){
		cout << a[i] << ' ';
	}
	cout << '\n';
}

void Try(int i){
	if(i > n){
		In();
		return;
	}
	
	for(int j = 1; j <= n; ++j){
		if(!visited[j]){
			visited[j] = 1;
			a[i] = j;
			Try(i + 1);
			visited[j] = 0;
		}
	}
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n;
	
	Try(1);
}