#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> st;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    while(cin >> s){
        if(s == "push"){
            int x;
            cin >> x;
            
            st.emplace_back(x);
        }
        else if(s == "pop"){
            if(!st.empty()) st.pop_back();
        }
        else{
            if(st.empty()){
                cout << "empty";
            }
            else{
                for(auto x : st) cout << x << ' ';
            }
            cout << '\n';
        }
    }
}