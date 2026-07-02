#include <bits/stdc++.h>
#define ll long long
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
		for(int i = 1; i <= k; ++i) cin >> a[i];
		
		int i = k;
		while(a[i] == n - k + i) --i;
		
		if(i == 0){
			for(int j = 1; j <= k; ++j) cout << j << ' ';
		}
		else{
			++a[i];
			for(int j = i + 1; j <= k; ++j){
				a[j] = a[i] + j - i;
			}
			for(int j = 1; j <= k; ++j) cout << a[j] << ' ';
		}
		cout << '\n';
	}
}
