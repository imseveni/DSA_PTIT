#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t >> ws;
    // cin.ignore();

    while(t--){
        string s;
        getline(cin, s);

        stack<string> st;

        stringstream ss(s);

        string x;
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