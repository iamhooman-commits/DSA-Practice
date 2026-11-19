#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int a) : data(a){left = right = NULL;}
};

static int idx = -1;
Node* buildTree(vector<int> preOrder){
    idx++;
    if(preOrder[idx] == -1){
        return NULL;
    }
    Node* newNode = new Node(preOrder[idx]);
    newNode->left = buildTree(preOrder);
    newNode->right = buildTree(preOrder);
    return newNode;
}

static int count = 0;
int size(Node* node){
    if(node == NULL) return 0;
    count++;
    size(node->left);
    size(node->right);
    return count;
}

int BFS(Node* root){
    queue<Node*> q;
    q.push(root);
    int count = 0;
    while(!q.empty()){
        Node* nd = q.front();
        q.pop();

        count++;

        if(nd->left){
            q.push(nd->left);
        }

        if(nd->right){
            q.push(nd->right);
        }
    }
    return count;
}

int main() {
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildTree(preorder);
    
    cout << BFS(root)<<endl;
    cout << size(root)<<endl;
    
    /*cout << "       "<< root->data << endl;
    cout << "     " << root->left->data << "  " << root->right->data << endl;
    cout << root->left->left->data << "         " << root->right->left->data << "   " << root->right->right->data << endl;
    */

    return 0;
}