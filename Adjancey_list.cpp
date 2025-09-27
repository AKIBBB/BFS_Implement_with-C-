#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<int>V[n];
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        V[a].push_back(b);
        V[b].push_back(a);// undirected graph
    }

    for(int x:V[0]){
        cout<<x<<"  ";
    }
}