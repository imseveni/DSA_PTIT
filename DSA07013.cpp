#include <bits/stdc++.h>
#define ll long long

using namespace std;

int calc(string a, string b, char c){
    int x = stoi(b);
    int y = stoi(a);

    if(c == '+') return x + y;
    else if(c == '-') return x - y;
    else if(c == '*') return x * y;
    else return x / y;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; 
    cin >> t;
    while(t--){
        string s; 
        cin >> s;

        // reverse(s.begin(), s.end());

        stack<string> st;
        for(int i = 0; i < s.size(); ++i){
            char c = s[i];

            if(isdigit(c)){
                st.push(string(1, c));
            }
            else{
                string a = st.top(); st.pop();
                string b = st.top(); st.pop();

                int tmp = calc(a, b, c);
                st.push(to_string(tmp));
            }
        }

        cout << st.top() << '\n';
    }
}
