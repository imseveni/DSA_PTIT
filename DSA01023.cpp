#include <bits/stdc++.h>

using namespace std;

vector<int> p(20), visited(20);
int cnt;

bool check(int n, int k, vector<int>& a){
	for(int i = 1; i <= k; ++i){
		if(a[i] != p[i]) return 0;
	}
	return 1;
}

void Try(int i, int n, int k, vector<int>& a){
	if(i > k){
		++cnt;
		if(check(n, k, a)){
			cout << cnt;
		}
		return;
	}
	
	for(int j = p[i - 1] + 1; j <= n - k + i; ++j){
		p[i] = j;
		Try(i + 1, n, k, a);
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
    	
    	vector<int> a(k + 1);
    	for(int i = 1; i <= k; ++i) cin >> a[i];
    	
    	p.clear();
    	cnt = 0;
    	Try(1, n, k, a);
    	
    	cout << '\n';
	}
}
