#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    // cin.ignore();

    while(t--){
        string s;
        cin >> s;

        stack<char> st;

        bool kt = 1;
        for(int i = 0; i < s.size(); ++i){
            if(!kt) break;
            if(s[i] == ')' || s[i] == ']' || s[i] == '}'){
                if(st.empty()){
                    kt = 0;
                    break;
                }
                else{
                    if(s[i] == ')' && st.top() == '('){
                        st.pop();
                    } 
                    else if(s[i] == ']' && st.top() == '['){
                        st.pop();
                    } 
                    else if(s[i] == '}' && st.top() == '{'){
                        st.pop();
                    } 
                    else{
                        kt = 0;
                        break;
                    }
                }
            }
            else st.push(s[i]);
        }

        if(kt) cout << "YES";
        else cout << "NO";
        cout << '\n';
    }
}