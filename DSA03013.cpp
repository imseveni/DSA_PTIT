#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;

        int count[1000] = {}, MAX = 0;
        for(int i = 0; i < s.size(); ++i){
            ++count[s[i]];
            MAX = max(MAX, count[s[i]]);
        }

        if(s.size() % n == 0){
			if(MAX > s.size() / n) cout << -1;
			else cout << 1;
		}
		else{
			if(MAX > s.size() / n + 1) cout << -1;
			else cout << 1;
		}
		cout << '\n';
    }
}