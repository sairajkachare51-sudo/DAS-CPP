//Create binary search tree and perform Inorder and Preorder non-recursive traversal
#include<iostream>
#include<stack>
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
        {
            root->left = insert(root->left, x);
        }
        else if(x > root->data)
        {
            root->right = insert(root->right, x);
        }

        return root;
    }

    // Inorder Non-Recursive
    void inorder(Node* root)
    {
        stack<Node*> s;
        Node* temp = root;

        while(temp != NULL || !s.empty())
        {
            while(temp != NULL)
            {
                s.push(temp);
                temp = temp->left;
            }

            temp = s.top();
            s.pop();

            cout<<temp->data<<" ";

            temp = temp->right;
        }
    }

    // Preorder Non-Recursive
    void preorder(Node* root)
    {
        if(root == NULL)
            return;

        stack<Node*> s;
        s.push(root);

        while(!s.empty())
        {
            Node* temp = s.top();
            s.pop();

            cout<<temp->data<<" ";

            if(temp->right != NULL)
                s.push(temp->right);

            if(temp->left != NULL)
                s.push(temp->left);
        }
    }
};

int main()
{
    BinaryTree b;

    Node* root = NULL;
    int n, x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cout<<"Enter value: ";
        cin>>x;

        root = b.insert(root, x);
    }

    cout<<"\nInorder: ";
    b.inorder(root);

    cout<<"\nPreorder: ";
    b.preorder(root);

    return 0;
}
