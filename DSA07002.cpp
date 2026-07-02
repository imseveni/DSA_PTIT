#include <bits/stdc++.h>
#define ll long long

using namespace std;

stack<int> st;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int Q;
    cin >> Q;
    while(Q--){
        string s;
        cin >> s;

        if(s == "PUSH"){
            int x;
            cin >> x;
            
            st.push(x);
        }
        else if(s == "POP"){
            if(!st.empty()) st.pop();
        }
        else{
            if(st.empty()){
                cout << "NONE";
            }
            else{
                cout << st.top();
            }
            cout << '\n';
        }
    }
}