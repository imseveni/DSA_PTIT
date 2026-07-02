#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n;
int a[20][20];
bool kt;

void Try(int i, int j, string v){
    if(i == n - 1 && j == n - 1){
        kt = 1;
        cout << v << ' ';
        return;
    }

    if(a[i + 1][j]){
        Try(i + 1, j, v + "D");
    }
    if(a[i][j + 1]){
        Try(i, j + 1, v + "R");
    }
    return;
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--){
        cin >> n;
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j) cin >> a[i][j];
        }
        if(!a[0][0] || !a[n - 1][n - 1]){
            cout << -1 << '\n';
            continue;
        }
        string v;
        kt = 0;
        Try(0, 0, v);
        if(!kt) cout << -1;
        cout << '\n';
	}
}