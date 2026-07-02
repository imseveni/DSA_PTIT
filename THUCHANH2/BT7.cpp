#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;

    string left = "", right = "";
    for(char c : s){
        if(c == '<'){
            if(!left.empty()){
                right.push_back(left.back());
                left.pop_back();
            }
        }
        else if(c == '>'){
            if(!right.empty()){
                left.push_back(right.back());
                right.pop_back();
            }
        }
        else if(c == '-'){
            if(!left.empty()){
                left.pop_back();
            }
        }
        else left.push_back(c);
    }
    cout << left;
    reverse(right.begin(), right.end());
    cout << right;
    cout << '\n';
}