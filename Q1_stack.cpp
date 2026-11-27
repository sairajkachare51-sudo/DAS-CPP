
#include <iostream>
#include <string>
using namespace std;

#define MAX 10

class stack
{
private:
    string books[MAX];
    int top;

public:
    stack()
    {
        top = -1;
    }

    void push(string book)
    {
        if(top == MAX-1)
        {
            cout << "Stack is full\n";
        }
        else
        {
            top++;
            books[top] = book;
            cout << book << " added to stack\n";
        }
    }

    void pop()
    {
        if(top == -1)
        {
            cout << "Stack is empty\n";
        }
        else
        {
            cout << books[top] << " removed\n";
            top--;
        }
    }

    void peek()
    {
        if(top == -1)
        {
            cout << "Stack is empty\n";
        }
        else
        {
            cout << "Top book: " << books[top] << "\n";
        }
    }

    void display()
    {
        if(top == -1)
        {
            cout << "Stack is empty\n";
        }
        else
        {
            cout << "Books in stack:\n";

            for(int i = top; i >= 0; i--)
            {
                cout << books[i] << "\n";
            }
        }
    }
};

int main()
{
    stack s;
    int choice;
    string book;

    do
    {  
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter book name: ";
                cin >> book;
                s.push(book);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.peek();
                break;

            case 4:
                s.display();
                break;

            case 5:
                cout << "Exiting program";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 5);

    return 0;
}
