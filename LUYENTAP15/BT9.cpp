#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    string s;
    cin >> n >> s;

    vector<int> pos[26];
    for(int i = 0; i < n; i++){
        pos[s[i] - 'a'].push_back(i);
    }

    int max_beauty = 0;

    for(int i = 0; i < 26; i++){
        for(int j = 0; j < 26; j++){
            if(i == j || pos[i].empty() || pos[j].empty()) continue;

            int current_sum = 0;
            int current_sum_with_minor = -1e9;

            int ptr_i = 0, ptr_j = 0;
            while(ptr_i < pos[i].size() || ptr_j < pos[j].size()){
                if(ptr_j == pos[j].size() || (ptr_i < pos[i].size() && pos[i][ptr_i] < pos[j][ptr_j])){
                    current_sum++;
                    current_sum_with_minor++;
                    ptr_i++;
                } 
                else{
                    current_sum_with_minor = current_sum - 1;
                    current_sum--;
                    if (current_sum < 0) current_sum = 0;
                    ptr_j++;
                }
                max_beauty = max(max_beauty, current_sum_with_minor);
            }
        }
    }
    cout << max_beauty;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}