//DFS ADJUNCT MATRIX🌟

#include<bits/stdc++.h>
using namespace std;
int graph[1001][1001];
int visit[1001];
int n, e;

void DFS(int start)
{
    //Initial Step
    visit[start] = 1;
    cout<<start<<" ";
    stack<int>stk;
    stk.push(start);

    //Repeating Step
    while(!stk.empty())
    {
        for(int j = 1; j <= n; j++)
        {
            int x = stk.top();
            if(visit[j] == 0 && graph[x][j] != 0)
            {
                visit[j] = 1;
                cout<<j<<" ";
                stk.push(j);
            }
        }
        stk.pop();
    }
}

int main()
{
    cin>>n>>e;
    int u, v;


    for(int i = 1; i <= e; i++)
    {
        cin>>u>>v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    DFS(1);

}

//
//Input
//
//10 13
//1 2
//1 4
//4 3
//2 3
//3 10
//3 9
//2 5
//5 6
//5 7
//7 8
//2 7
//2 8
//5 8
//7 8
//
//Output
//1 2 3 4 9 10 5 6 7 8
//Process returned 0 (0x0)   execution time : 42.016 s
//Press any key to continue.
