#include <bits/stdc++.h>
#define ll long long

using namespace std;

void Tower(int n , char a, char b, char c ){
	if(n == 1){
		cout<< a << " -> " << c << '\n';
		return;
	}

	Tower(n-1, a, c, b);
	Tower(1, a, b, c);
	Tower(n-1, b, a, c);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

	int n;
	cin >> n;

	Tower(n, 'A', 'B', 'C');
}