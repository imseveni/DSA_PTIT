#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		
		int a[n + 1];
		for(int i = 1; i <= n; ++i) cin >> a[i];
		
		int i = n - 1;
		while(a[i] > a[i + 1]){
			if(!i){
				for(int j = 1; j <= n; ++j) cout << j  << ' ';
				cout << '\n';
				break;
			}
			--i;
		}
		if(!i) continue;
		
		int j = n;
		while(a[j] < a[i]) --j;
		swap(a[i], a[j]);
		
		++i;
		while(i <= j){
			swap(a[i], a[j]);
			++i;
			--j;
		} 
		
		for(i = 1; i <= n; ++i) cout << a[i] << ' ';

		cout << '\n';
	}
}
