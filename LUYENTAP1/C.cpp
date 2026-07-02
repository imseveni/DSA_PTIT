#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	string s, x;
	ll len = 0;
	while(cin >> s){
		if(s.size() > len){
			len = s.size();
			x = s;
		}
	}
	cout << x << " - " << len;
}