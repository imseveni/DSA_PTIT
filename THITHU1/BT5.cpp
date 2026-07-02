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

Node* insert(Node* root, int x){
    if(root == NULL){
        return new Node(x);
    }

    if(x < root->data){
        root->left = insert(root->left, x);
    }
    else{
        root->right = insert(root->right, x);
    }

    return root;
}

void leaf(Node* root){
    if(root == NULL) return;

    if(root->left == NULL && root->right == NULL) cout << root->data << ' ';

    if(root->left != NULL) leaf(root->left);
    if(root->right != NULL) leaf(root->right);

    // // cout << root->data << ' ';
    // if(root->left == NULL &&& root->right == NULL) cout << root->data << ' ';
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;

    for(int i = 1; i <= n; ++i){
        int x;
        cin >> x;

        root = insert(root, x);
    }

    leaf(root);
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