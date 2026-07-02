#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
    	int n, k;
    	cin >> n >> k;
    	
    	int a[k + 1];
    	unordered_set<int> s;
    	for(int i = 1; i <= k; ++i){
    		cin >> a[i];	
    		s.insert(a[i]);
		}
    	
    	int i = k;
    	while(a[i] == n - k + i) --i;
    	
    	if(!i){
    		cout << k;
		}
		else{
			int cnt = 0;
			if(!s.count(a[i] + 1)) ++cnt;
			++a[i];
			for(int j = i + 1; j <= k; ++j){
				if(!s.count(a[i] + j - i)) ++cnt;
			}
			cout << cnt;
		}
		cout << '\n';
	}
}
