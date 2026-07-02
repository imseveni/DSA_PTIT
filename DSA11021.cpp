#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    int data;
    Node *left, *right;

    Node(int x){
        data = x;
        left = right = NULL;
    }
};

Node* Insert(Node* root, int x){
    if(root == NULL) return new Node(x);

    if(x < root->data){
        root->left = Insert(root->left, x);
    }
    else{
        root->right = Insert(root->right, x);
    }
    return root;
}

bool isLeaf(Node* root){
    if(root->left == NULL && root->right == NULL) return 1;
    return 0;
}

void findLeaf(Node* root){
    if(root == NULL) return;

    if(isLeaf(root)){
        cout << root->data << ' ';
        return;
    }
    
    findLeaf(root->left);
    findLeaf(root->right);
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;

    while(n--){
        int x;
        cin >> x;

        root = Insert(root, x);
    }

    findLeaf(root);
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}