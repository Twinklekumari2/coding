#include<iostream>
#include<queue>
using namespace std;

class Node
{
public:
int data;
Node* left;
Node* right;
    Node(int value){
        data = value;
        left=nullptr;
        right=nullptr;
    }
};
Node* buildBst(Node* root, int value){
    if(root == nullptr){
        root = new Node(value);
        return root;
    }
    if(root -> data < value){
        root->right = buildBst(root->right,value);

    }
    else{
        root->left = buildBst(root->left,value);
    }
}

Node* createBst(Node* root){
    cout << "enter the value of node" << endl;
    int val;
    cin >> val;

    while(val != -1){
        root = buildBst(root,val);
        cout << "enter the value for the node" << endl;
        cin >> val;
    }
    return root;

}


void preOrder(Node* root){
    if(root == nullptr){
        return;
    }
    cout << root -> data << " ";
    preOrder(root->left);
    preOrder(root->right);
}
void inOrder(Node* root){
    if(root == nullptr){
        return;
    }
    inOrder(root->left);
    cout << root -> data << " ";
    inOrder(root->right);
}
void postOrder(Node* root){
    if(root == nullptr){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout << root -> data << " ";
}

void levelOrder(Node* root){
    if(root == nullptr){
        return;
    }
    queue<Node*> q;
    q.push(root);
    q.push(nullptr);

    while (!q.empty()){

        auto front = q.front();
        q.pop();

        if(front == nullptr){
            cout << endl;
            if(!q.empty()){
                q.push(nullptr);
            }
        }
        else{
            cout << front->data << " ";
            if(front->left != nullptr){
                q.push(front->left);
            }
            if(front->right != nullptr){
                q.push(front->right);
            }
        }

    }
    {
        /* code */
    }
    
}

int getMin(Node* root){
    if(root == nullptr){
        return -1; 
    }
    Node* temp = root;
    while(temp->left != nullptr){
        temp = temp->left;
    }
    return temp->data;
}

int getMax(Node* root){
    if(root->left == nullptr){
        return root->data;
    }

    Node* temp = root;
    while(temp->right != nullptr){
        temp = temp->right;
    }
    return temp->data;
    int val = getMax(root->left);
    return val;

}
bool search(Node* root,int target){
    if(root == nullptr){
        return false;
    }
    if(root->data == target){
        return true;
    }
    else{
        if(target < root->data){
           bool leftAns = search(root->left,target);
           return leftAns;
        }
        else{
            bool rightAns = search(root->right,target);
            return rightAns;
        }
    }
}

Node* deleteNode(Node* root, int target){
    if(root == nullptr){
        return nullptr;
    }
    if(root->data == target){ //deletion
        //4 cases
        //0 zero child;
        if(root->left == nullptr && root->right == nullptr){
            auto temp = root;
            delete temp;
            return nullptr;
        }
        //1 child(left)
        if(root->left != nullptr && root->right == nullptr){
            auto temp = root;
            auto child = root->left;
            temp->left == nullptr;
            delete temp;
            return child;
        }
        //1 child(right)
        if(root->left == nullptr && root->right != nullptr){
            auto temp = root;
            auto child = root->left;
            temp->right == nullptr;
            delete temp;
            return child; 
        }
        //2 child
        if(root->left != nullptr && root->right != nullptr){
            //max value in lst
            int replaceValue = getMax(root->left);
            root->data = replaceValue;

            root->left = deleteNode(root->left,replaceValue);

        }


    }
    else{
        if(target < root->data){
            root->right = deleteNode(root->right,target);
        }
        else{
            root->left = deleteNode(root->left,target);
        }
    }
    return root;
}


int main(){
    Node* root = nullptr;
    root = createBst(root);
    cout << "priting preorder : " ;
    preOrder(root); 
    cout << endl;
    cout << "priting inorder : " ;
    inOrder(root); 
    cout << endl;
    cout << "priting preorder : " ;
    postOrder(root); 
    cout << endl;
    cout << "priting levelorder : " ;
    levelOrder(root); 
    cout << endl;
    cout << "get min : " << getMin(root) << endl;
    cout << "get max : " << getMax(root) << endl; 
    cout << "searching : " << search(root,100) << endl;
    cout<< "deleting : " << deleteNode(root,120);
    cout << "priting preorder : " ;
    preOrder(root); 
    cout << endl;
    cout << "priting inorder : " ;
    inOrder(root); 
    cout << endl;
    cout << "priting preorder : " ;
    postOrder(root); 
    cout << endl;
    cout << "priting levelorder : " ;
    levelOrder(root); 
    cout << endl;
    cout << "get min : " << getMin(root) << endl;
    cout << "get max : " << getMax(root) << endl; 
    cout << "searching : " << search(root,100) << endl;
    return 0;
}