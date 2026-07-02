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

Node* erase(Node* root, int x){
    if(root == NULL) return NULL;

    if(x < root->data){
        root->left = erase(root->left, x);
    }
    else if(x > root->data){
        root->right = erase(root->right, x);
    }
    else{
        if(root->left == NULL){
            Node* tmp = root->right;
            delete root;
            return tmp;
        }

        if(root->right == NULL){
            Node* tmp = root->left;
            delete root;
            return tmp;
        }

        Node* tmp = root->right;
        while(tmp->left != NULL){
            tmp = tmp->left;
        }
        root->data = tmp->data;
        root->right = erase(root->right, tmp->data);
    }

    return root;
}

void preorder(Node* root){
    if(root == NULL) return;

    cout << root->data << ' ';
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root == NULL) return;

    inorder(root->left);
    cout << root->data << ' ';
    inorder(root->right);
}

void postorder(Node* root){
    if(root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << ' ';
}

void solve(){
    Node* root = NULL;

    int t;
    while(cin >> t){
        if(t == 1){
        	int n;
            cin >> n;
            root = insert(root, n);
        }
        else if(t == 2){
        	int n;
            cin >> n;
            root = erase(root, n);
        }
        else if(t == 3){
            preorder(root);
            cout << '\n';
        }
        else if(t == 4){
            inorder(root);
            cout << '\n';
        }
        else{
            postorder(root);
            cout << '\n';
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
        // cout << '\n';
    }
}