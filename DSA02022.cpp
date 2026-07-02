#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[15];
set<string> s;

void In(){
    if(!a[5]) return;
    if(!a[1] && !a[2]) return;
    if(a[3]) return;
    if(!a[3] && !a[4]) return;
    cout << to_string(a[1]) << to_string(a[2]) << '/';
    cout << to_string(a[3]) << to_string(a[4]) << '/';
    for(int i = 5; i <= 8; ++i) cout << to_string(a[i]);
    cout << '\n';
}

void Try(int i){
    if(i > 8){
        In();
        return;
    }

    for(int j = 0; j < 2; ++j){
        a[i] = 2 * j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    Try(1);
}