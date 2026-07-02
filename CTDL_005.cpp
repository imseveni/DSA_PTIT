#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Node{
	int val;
	Node* next;
	
	Node(int val){
		this->val = val;
		this->next = NULL;
	}	
};

typedef Node* node;

void Push(node& First, int val){
	if(!First){
		First = new Node(val);
	}
	else{
		node tmp = First;
		while(tmp->next){
			tmp = tmp->next;
		}
		tmp->next = new Node(val);
	}
}

void Erase(node& First, int x){
	if(!First) return;
	while(First->val == x){
		First = First->next;
		if(!First) return;
	}
	node truoc = NULL, sau = First;
	while(sau){
		if(sau->val == x){
			truoc->next = sau->next;
			free(sau);
			sau = truoc->next;	
		}
		else{
			truoc = sau;
			sau = sau->next;
		}
	}
}

void Print(node& First){
	while(First){
		cout << First->val << ' ';
		First = First->next;
	}	
}

int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	node First = NULL;
	
	int n;
	cin >> n;

	while(n--){
		int x;
		cin >> x;
		Push(First, x);
	}
	
	int x;
	cin >> x;

	Erase(First, x);
	
	Print(First);
}