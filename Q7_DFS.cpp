//Create a graph and implement DFS using adjacency matrix

#include<iostream>
using namespace std;

class Graph
{
    int a[10][10];
    int n;
    int visited[10];

public:
    void create()
    {
        cout<<"Enter number of vertices: ";
        cin>>n;

        cout<<"Enter adjacency matrix:\n";
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                cin>>a[i][j];
            }
        }

        for(int i=0;i<n;i++)
        {
            visited[i]=0;
        }
    }

    void DFS(int v)
    {
        cout<<v<<" ";
        visited[v]=1;

        for(int i=0;i<n;i++)
        {
            if(a[v][i]==1 && visited[i]==0)
            {
                DFS(i);
            }
        }
    }
};

int main()
{
    Graph g;
    int start;

    g.create();

    cout<<"Enter starting vertex: ";
    cin>>start;

    cout<<"DFS traversal: ";
    g.DFS(start);

    return 0;
}
