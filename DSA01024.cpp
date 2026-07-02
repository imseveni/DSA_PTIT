#include <bits/stdc++.h>

using namespace std;

int n, k;
vector<string> v;
vector<int> a(35);

void In(){
	for(int i = 1; i <= k; ++i){
		cout << v[a[i]] << ' ';
	}
	cout << '\n';
}

void Try(int i){
	if(i > k){
		In();
		return;
	}
	
	for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
		a[i] = j;
		Try(i + 1);
	}
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> k;
    
    unordered_set<string> s;
	v.emplace_back("chien");
	
    for(int i = 1; i <= n; ++i){
    	string x;
    	cin >> x;
    	if(!s.count(x)){
    		s.insert(x);
    		v.emplace_back(x);
		}
	}
	
	sort(v.begin() + 1, v.end());
	n = v.size() - 1;
	Try(1);
}
