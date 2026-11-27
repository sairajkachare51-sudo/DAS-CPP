//Crcate a graph and implement BES using an adjacency list
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph 
{
    int n;
    vector<int> adj[10];

public:
    void create() 
    {
        int e, u, v;

        cout << "Enter number of vertices: ";
        cin >> n;

        cout << "Enter number of edges: ";
        cin >> e;

        cout << "Enter edges:\n";
        for(int i = 0; i < e; i++) 
        {
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    void BFS(int start) 
    {
        bool visited[10] = {false};
        queue<int> q;

        visited[start] = true;
        q.push(start);

        while(!q.empty()) 
        {
            int v = q.front();
            q.pop();

            cout << v << " ";

            for(int i : adj[v]) 
            {
                if(!visited[i]) 
                {
                    visited[i] = true;
                    q.push(i);
                }
            }
        }
    }
};

int main() 
{
    Graph g;
    int start;

    g.create();

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "BFS Traversal: ";
    g.BFS(start);

    return 0;
}