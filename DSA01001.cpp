#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
		string x;
		cin >> x;
		
		int i = x.size() - 1;
		while(x[i] == '1') --i;
		if(i < 0){
			for(int i = 0; i < x.size(); ++i) cout << 0;
		}
		else{
			x[i] = '1';
			for(int j = i + 1; j < x.size(); ++j) x[j] = '0';
			for(int i = 0; i < x.size(); ++i) cout << x[i];
		}
		cout << '\n';
	}
}
