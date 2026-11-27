//Create a Binary Search tree. Print original BST & new tree level wise. Find height & print leaf nodes

#include<iostream>
#include<queue>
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

    // Insert in BST
    Node* insert(Node* root, int x)
    {
        if(root == NULL)
        {
            Node* temp = new Node;
            temp->data = x;
            temp->left = NULL;
            temp->right = NULL;
            return temp;
        }

        if(x < root->data)
            root->left = insert(root->left, x);

        else if(x > root->data)
            root->right = insert(root->right, x);

        return root;
    }

    // Print tree level wise
    void levelwise(Node* root)
    {
        if(root == NULL)
            return;

        queue<Node*> q;
        q.push(root);

        while(!q.empty())
        {
            Node* temp = q.front();
            q.pop();

            cout<<temp->data<<" ";

            if(temp->left != NULL)
                q.push(temp->left);

            if(temp->right != NULL)
                q.push(temp->right);
        }
    }

    // Copy original tree
    Node* copyTree(Node* root)
    {
        if(root == NULL)
            return NULL;

        Node* temp = new Node;
        temp->data = root->data;

        temp->left = copyTree(root->left);
        temp->right = copyTree(root->right);

        return temp;
    }

    // Find height
    int height(Node* root)
    {
        if(root == NULL)
            return 0;

        int l = height(root->left);
        int r = height(root->right);

        if(l > r)
            return l + 1;
        else
            return r + 1;
    }

    // Print leaf nodes
    void leaf(Node* root)
    {
        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL)
        {
            cout<<root->data<<" ";
            return;
        }

        leaf(root->left);
        leaf(root->right);
    }
};

int main()
{
    BinaryTree b;

    Node* root = NULL;
    Node* newroot = NULL;

    int n, x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cout<<"Enter value: ";
        cin>>x;

        root = b.insert(root, x);
    }

    cout<<"\nOriginal BST level wise: ";
    b.levelwise(root);

    newroot = b.copyTree(root);

    cout<<"\nNew tree level wise: ";
    b.levelwise(newroot);

    cout<<"\nHeight of tree: ";
    cout<<b.height(root);

    cout<<"\nLeaf nodes: ";
    b.leaf(root);

    return 0;
}
