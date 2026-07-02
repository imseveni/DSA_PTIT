#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    char data;
    Node *left, *right;

    Node(char x){
        data = x;
        left = right = NULL;
    }
};

bool isOperator(char c){
    return c == '+' || c == '-' || c == '*' || c == '/';
}

Node* buildTree(string s){
    stack<Node*> st;

    for(char c : s){
        if(isOperator(c)){
            Node* right = st.top(); st.pop();
            Node* left = st.top(); st.pop();

            Node* node = new Node(c);
            node->left = left;
            node->right = right;

            st.push(node);
        }
        else{
            st.push(new Node(c));
        }
    }

    return st.top();
}

void inorder(Node* root){
    if(root == NULL) return;

    inorder(root->left);
    cout << root->data;
    inorder(root->right);
}

void solve(){
    string s;
    cin >> s;

    Node* root = buildTree(s);
    inorder(root);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}