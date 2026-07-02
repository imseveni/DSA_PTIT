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
		
		stack<int> st;
		while(n--){
			st.push(-1);
			for(int i = 1; i <= n; ++i){
				st.push(a[i]);
			}	
			st.push(a[n + 1]);
			st.push(-2);
			for(int i = 1; i <= n; ++i){
				a[i] = a[i] + a[i + 1];
			}
		}

		vector<int> v;
		while(!st.empty()){
			int top = st.top();
			st.pop();
			if(top == -2){
				v.clear();
				cout << "[";
			}
			else if(top == -1){
				reverse(v.begin(), v.end());
				for(int i = 0; i < v.size() - 1; ++i) cout << v[i] << " ";
				cout << v[v.size() - 1];
				cout << "] ";
			}
			else v.emplace_back(top);
		}
		cout << '\n';
	}
}