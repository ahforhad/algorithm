//DFS with Adjacency List🌟

#include<bits/stdc++.h>
using namespace std;
vector <int> graph[1001];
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
    int x = stk.top();
    while(!stk.empty())
    {
        for(int j = 0; j < graph[x].size(); j++)
        {
            int node = graph[x][j];
            if(visit[node] == 0)
            {
                visit[node] = 1;
                cout << node<<" ";
                stk.push(node);
                x = stk.top();
                j = 0;
            }
        }
        stk.pop();
        x = stk.top();
    }

}

int main()
{
    cin>>n>>e;
    int u, v;
    for(int i = 1; i <= e; i++)
    {
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    DFS(1);
}

//
//Input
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
//1 2 3 10 4 9 5 6 7 8
//Process returned -1073741819 (0xC0000005)   execution time : 4.095 s
//Press any key to continue.
