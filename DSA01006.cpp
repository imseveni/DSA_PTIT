#include <bits/stdc++.h>
#define ll long long
using namespace std;

int a[20], visited[20];

void In(int n){
	for(int i = 1; i <= n; ++i) cout << a[i];
	cout << ' '; 
}

void Try(int i, int n){
	if(i > n){
		In(n);
		return;
	}
	
	for(int j = n; j >= 1; --j){
		if(!visited[j]){
			visited[j] = 1;
			a[i] = j;
			Try(i + 1, n);
			visited[j] = 0;
		}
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
		fill(visited, visited + n + 1, 0);
		Try(1, n);
		
		cout << '\n';
	}
}
