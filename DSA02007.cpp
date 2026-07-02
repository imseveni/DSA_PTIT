#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int k;
    cin >> k;

    string s;
    cin >> s;

    int n = s.size();

    while(k--){
        int l = 0, r = n - 1;
        while(l < r && s[l + 1] <= s[l]) ++l;

        if(l == r) break;

        char max_val = s[r];
        int pos = r;
        for(int i = r; i > l; --i){
            if(s[i] > max_val){
                max_val = s[i];
                pos = i;
            }
        }

        l = 0; r = pos;
        while(l < r && s[l] >= s[r]) ++l;

        swap(s[l], s[r]);
    }

    cout << s << '\n';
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