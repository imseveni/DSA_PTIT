#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t >> ws;
    while(t--){
        string s, x;
        getline(cin, s);

        stack<string> st;
        stringstream ss(s);

        while(ss >> x){
            st.push(x);
        }

        while(!st.empty()){
            cout << st.top() << ' ';
            st.pop();
        }
        cout << '\n';
    }
}