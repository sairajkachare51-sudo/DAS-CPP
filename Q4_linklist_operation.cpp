//Create binary tree and perform Inorder. Preorder and Postorder recursive traversal.
#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* left;
    Node* right;
};

class BinaryTree
{
    public:

    Node* create()
    {
        int x;

        cout<<"Enter -1 for no Node: ";
        cin>>x;

        if(x == -1)
        {
            return NULL;
        }

        Node* temp = new Node;
        temp->data = x;

        cout<<"Enter the value for left child of "<<x<<endl;
        temp->left = create();

        cout<<"Enter the value for right child of "<<x<<endl;
        temp->right = create();

        return temp;
    }

    void inorder(Node* root)
    {
        if(root == NULL)
        {
            return;
        }

        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }

    void preorder(Node* root)
    {
        if(root == NULL)
        {
            return;
        }

        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }

    void postorder(Node* root)
    {
        if(root == NULL)
        {
            return;
        }

        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
};

int main()
{
    BinaryTree b;

    Node* root = b.create();

    cout<<"Inorder"<<" ";
    b.inorder(root);

    cout<<"Preorder"<<" ";
    b.preorder(root);

    cout<<"Postorder"<<" ";
    b.postorder(root);

    return 0;
}
