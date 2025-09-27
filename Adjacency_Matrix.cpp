#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    int adjecncy_matrix[n][n];
    memset(adjecncy_matrix,0,sizeof(adjecncy_matrix));
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        adjecncy_matrix[a][b]=1;
        adjecncy_matrix[b][a]=1;//undirected graph
    }
    for (int i = 0; i < n; i++)
    {
        for(int j=0;j<n;j++){
            cout<<adjecncy_matrix[i][j]<<" ";
        }
    }
    
    
}