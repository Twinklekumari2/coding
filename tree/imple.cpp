#include<iostream>
#include<stack>
#include<queue>
#include<algorithm>
#include <vector>

using namespace std;

class Node{
    public:
       int data;
       Node*left;
       Node*right;
    Node(int value){
        data = value;
        left = right = nullptr;
    }
};


void preorderTraversal(Node* root){
    if(root == NULL){
        return;
    }
    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

void inorderTraversal(Node* root){
    if(root == NULL){
        return;
    }

    //left
    inorderTraversal(root->left);
    //print
    cout << root->data << " ";
    //right
    inorderTraversal(root->right);
}

void postorderTraversal(Node* root){
    if(root == NULL){
        return;
    }

    //left
    postorderTraversal(root->left);
    //right
    postorderTraversal(root->right);
    //value
    cout<<root->data<< " ";
}

void levelOrderTraversal(Node* root){
    if(root == nullptr){
        return;
    }
    queue<Node*> q;

    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        Node* front = q.front();
        q.pop();
        if(front == nullptr){
            //current level ki sari node point khatam hi gyi hai
            cout << endl;
            //agar q empty hai then do not insert null->infinite loop
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
        cout << front->data << " ";
        if(front -> left != nullptr){
            q.push(front->left);
        }
        if(front->right != nullptr){
            q.push(front->right);
        }
        } 
    }

}

int getHeight(Node* root){
    if(root == nullptr){
        return 0;
    }
    int leftHeight = getHeight(root->left) + 1;
    int rightHeight = getHeight(root -> left) +1;

    int ans = max(leftHeight,rightHeight);
    return ans;
    

}

int diameter(Node* root){
    if(root == nullptr){
        return 0;
    }
    int option1 = getHeight(root->left) + getHeight(root->right);
    int option2 = diameter(root->left);
    int option3 = diameter(root->right);

    int ans = max(option1,option2,option3);
}

 bool isBalanced(Node* root) {
        if(root == nullptr){
            return true;
        }
        int leftHeight = getHeight(root->left);
        int rightHeight = getHeight(root->right);
        int absDiff = abs(leftHeight-rightHeight);
        if(absDiff > 1){
            return false;
        }

        else{
            bool left = isBalanced(root->left);
            bool right = isBalanced(root->right);
            if(left&&right){
                return true;
            }
            else{
                return false;
            }
        }
    }


Node* builtTree(){
    int val;
    cin>>val;
    if(val == -1){
        return NULL;
    }
    else{
        Node* root = new Node(val);
        root -> left = builtTree();
        root->right = builtTree();
        return root;
    }

}
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
    bool hasPathSum(Node* root, int targetSum) {
        if(root == nullptr){
            return false;
        }
        targetSum -= root->value;
        if(root->left == nullptr && root->right == nullptr){
            if(targetSum == 0){
               return true;
            }
            else{
                return false;
            }

        }  

            
            bool leftAns = hasPathSum(root->left,targetSum);
            bool rightAns = hasPathSum(root->right,targetSum);

            return leftAns || rightAns;
        
    }

Node* lowestCommonAncestor(Node* root, Node* p, Node* q) {
        if(root == nullptr){
            return nullptr;
        }
        if(root == p){
            return p;
        }
        if(root == q){
            return q;
        }

        Node* leftAns = lowestCommonAncestor(root->left,p,q);
        Node* rightAns = lowestCommonAncestor(root->right,p,q);

        if(leftAns == nullptr && rightAns == nullptr){
            return nullptr;
        }
        else if(leftAns == nullptr && rightAns != nullptr){
            return rightAns;
        }
        else if(leftAns != nullptr && rightAns == nullptr){
            return leftAns;
        }
        else{
            return root;
        }
        

    }

int main(){
    //10 20 30 -1 -1 40 -1 -1 50 -1 60 -1 -1
    Node* root= builtTree();
    cout <<endl<< "printig preorder traveral" << endl;
    preorderTraversal(root);
    cout <<endl<< "printig inorder traveral" << endl;
    inorderTraversal(root);
    cout <<endl<< "printig postorder traveral" << endl;
    postorderTraversal(root);
    cout <<endl<< "printig level order traveral" << endl;
    levelOrderTraversal(root);

    cout << getHeight(root) << endl;
    cout << "height" << " ";
    cout << diameter(root) << endl;

}