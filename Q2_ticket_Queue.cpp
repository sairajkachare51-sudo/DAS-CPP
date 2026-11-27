
#include<iostream>
#include<string>
using namespace std;

#define MAX 10

class Queue
{
private:
    string customers[MAX];
    int front, rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }

    // Enqueue operation
    void enqueue(string name)
    {
        if(rear == MAX - 1)
        {
            cout << "Queue is full\n";
        }
        else
        {
            if(front == -1)
            {
                front = 0;
            }

            rear++;
            customers[rear] = name;

            cout << name << " added to queue\n";
        }
    }

    // Dequeue operation
    void dequeue()
    {
        if(front == -1 || front > rear)
        {
            cout << "Queue is empty";
        }
        else
        {
            cout << customers[front];

            front++;

            if(front > rear)
            {
                front = -1;
                rear = -1;
            }
        }
    }

    void display()
    {
        if(front == -1 || front > rear)
        {
            cout << "Queue is empty";
        }
        else
        {
            for(int i = front; i <= rear; i++)
            {
                cout << customers[i] << endl;
            }
        }
    }
};


int main()
{
    Queue q;
    int choice;
    string name;

    do
    {
        cout << "\n----- QUEUE MENU -----\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter customer name: ";
                getline(cin >> ws, name);
                q.enqueue(name);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.display();
                break;

            case 4:
                cout << "Exiting program\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}
