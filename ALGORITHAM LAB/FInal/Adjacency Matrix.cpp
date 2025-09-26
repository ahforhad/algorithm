//Adjacency Matrix🌟

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin>>n>>e;
    int graph[n+1][n+1];
    memset(graph, 0, sizeof(graph));

    int u, v;

    for(int i =1; i <= e; i++)
    {
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            cout<<graph[i][j]<<" ";
        }
        cout<<endl;
    }
}


