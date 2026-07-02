#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int u, v;
};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        set<int> s;
        queue<bohai> q;
        q.push({n, 0});
        while(1){
            auto [val, cnt] = q.front();q.pop();

            if(val == 1){
                cout << cnt << '\n';
                break;
            }

            s.insert(val);

            if(!s.count(val - 1)){
                q.push({val - 1, cnt + 1});
            }
            int m = -1;
            for(int i = 2; i * i <= val; ++i){
                if(val % i == 0){
                    m = max(i, val / i);
                }
            }
            if(m != -1 && !s.count(m)){
                q.push({m, cnt + 1});
            }
        } 
    }
}