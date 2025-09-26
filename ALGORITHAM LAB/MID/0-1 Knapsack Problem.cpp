//0-1 Knapsack Problem

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin>>n>>m;
    int profit[n];
    int weight[n];
    for(int i = 0; i < n; i++)
    {
        cin>>profit[i];
    }
    for(int i = 0; i < n; i++)
    {
        cin>>weight[i];
    }

    int sack[n+1][m+1];
    for(int i = 0; i < m+1; i++)
    {
        sack[0][i] = 0;
    }
    for(int i = 0; i < n+1; i++)
    {
        sack[i][0] = 0;
    }

    for(int i = 1; i < n+1; i++)
    {
        for(int j = 1; j < m+1; j++)
        {
            if(j < weight[i-1])
            {
                sack[i][j] = sack[i-1][j];
            }
            else
            {
                sack[i][j] = max(sack[i-1][j], profit[i-1]+sack[i-1][j-weight[i-1]]);

            }
        }
    }
    for(int i = 0; i < n+1; i++)
    {
        for(int j = 0; j < m+1; j++)
        {
            cout<<sack[i][j]<<" ";
        }
        cout<<endl;
    }
}
