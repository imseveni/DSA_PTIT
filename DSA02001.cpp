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
		vector<int> a(n + 1);
		for(int i = 1; i <= n; ++i) cin >> a[i];
		
		while(n--){
			cout << '[';
			for(int i = 1; i <= n; ++i){
				cout << a[i] << ' ';
			}	
			cout << a[n + 1] << "]\n";
			for(int i = 1; i <= n; ++i){
				a[i] = a[i] + a[i + 1];
			}
		}
	}
}