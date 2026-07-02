#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int t;
    cin >> t;
    string s;
    cin >> s;

    int n = s.size();

    int i = n - 2;

    while(s[i] >= s[i + 1] && i) --i;

    if(!i){
        cout << t << ' ' << "BIGGEST\n";
        return;
    }

    for(int j = n - 1; j > i; --j){
        if(s[j] > s[i]){
            swap(s[i], s[j]);
            break;
        }
    }

    reverse(s.begin() + i + 1, s.end());

    cout << t << ' ' << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}