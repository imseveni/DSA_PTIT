#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct bohai{
	char x;
	int val;
	
	bohai(){
		x = '.';
		val = 0;
	}	
};

bohai a[1005][1005];

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int n, m;
	cin >> n >> m;
	
	for(int i = 1; i <= n; ++i){
		for(int j = 1; j <= m; ++j) cin >> a[i][j].x;
	}
	
	int cnt = 0;
	for(int i = 1; i <= n; ++i){
		for(int j = 1; j <= m; ++j){
			if(a[i][j].x == '#'){
				if(!a[i][j].val){
					if(a[i - 1][j].x == '#') a[i][j].val = a[i - 1][j].val;
					if(a[i][j - 1].x == '#') a[i][j].val = a[i][j - 1].val;
					if(a[i + 1][j].x == '#') a[i][j].val = a[i + 1][j].val;
					if(a[i][j + 1].x == '#') a[i][j].val = a[i][j + 1].val;
					if(a[i][j].val) continue;
					a[i][j].val = a[i - 1][j].val = a[i][j - 1].val = a[i + 1][j].val = a[i][j + 1].val = ++cnt;
				}
				else{
					a[i - 1][j].val = a[i][j - 1].val = a[i + 1][j].val = a[i][j + 1].val = a[i][j].val;
				}
			}
		}
	}
	
	cout << cnt;
}