#include <bits/stdc++.h>

using namespace std;

vector<int> p(15), visited(15);
int cnt;

bool check(int n, vector<int>& a){
	for(int i = 1; i <= n; ++i){
		if(a[i] != p[i]) return 0;
	}
	return 1;
}

void Try(int i, int n, vector<int>& a){
	if(i > n){
		++cnt;
		if(check(n, a)){
			cout << cnt;
		}
		return;
	}
	
	for(int j = 1; j <= n; ++j){
		if(!visited[j]){
			visited[j] = 1;
			p[i] = j;
			Try(i + 1, n, a);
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
    	
    	vector<int> a(n + 1);
    	for(int i = 1; i <= n; ++i) cin >> a[i];
    	
    	p.clear();
    	visited.clear();
    	cnt = 0;
    	Try(1, n, a);
    	
    	cout << '\n';
	}
}
