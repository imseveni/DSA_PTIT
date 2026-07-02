#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; 
    cin >> t;
    while(t--){
        string s; 
        cin >> s;

        stack<string> st;
        for(int i = s.size() - 1; i >= 0; --i){
            char c = s[i];

            if(isupper(c)){
                st.push(string(1, c));
            }
            else{
                string a = st.top(); st.pop();
                string b = st.top(); st.pop();

                string tmp = "(" + a + c + b + ")";
                st.push(tmp);
            }
        }

        cout << st.top() << '\n';
    }
}
