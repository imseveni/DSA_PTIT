#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    ll data, lev;
    Node *left, *right, *par;

    Node(ll x, ll level){
        data = x;
        lev = level;
        left = right = par = NULL;
    }
};

vector<Node*> Leaf;
void findLeaf(Node* root){
    if(root == NULL) return;

    if(root->left == NULL && root->right == NULL){
        Leaf.emplace_back(root);
    }

    findLeaf(root->left);
    findLeaf(root->right);
}

ll path(Node* leaf1, Node* leaf2){
    ll sum = 0;
    while(leaf1 != leaf2){
        if(leaf1->lev > leaf2->lev){
            sum += leaf1->data;
            leaf1 = leaf1->par;
        }
        else if(leaf1->lev < leaf2->lev){
            sum += leaf2->data;
            leaf2 = leaf2->par;
        }
        else{
            sum += leaf1->data;
            sum += leaf2->data;

            leaf1 = leaf1->par;
            leaf2 = leaf2->par;
        }
    }
    return sum + leaf1->data;
}

void solve(){
    ll n;
    cin >> n;
    
    Node* root = NULL;
    vector<Node*> nodes;

    for(int i = 0; i < n; ++i){
        ll u, v;
        char x;
        cin >> u >> v >> x;

        if(root == NULL){
            root = new Node(u, 0);
            nodes.push_back(root);
        }

        Node* parent = NULL;
        for(Node* node : nodes){
            if(node->data == u){
                if((x == 'L' && node->left == NULL) || (x == 'R' && node->right == NULL)){
                    parent = node;
                    break;
                }
            }
        }

        if(parent != NULL){
            Node* child = new Node(v, parent->lev + 1);
            child->par = parent;
            if(x == 'L') parent->left = child;
            else parent->right = child;
            
            nodes.push_back(child);
        }
    }

    Leaf.clear();
    findLeaf(root);

    if(Leaf.size() < 2){
        cout << 0 << '\n';
        return;
    }

    ll ans = -LLONG_MAX;

    for(int i = 0; i < Leaf.size(); ++i){
        for(int j = i + 1; j < Leaf.size(); ++j){
            ans = max(ans, path(Leaf[i], Leaf[j]));
        }
    }

    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}