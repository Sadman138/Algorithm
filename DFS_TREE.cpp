#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,node,edge,s_node;
    cin>>node>>edge;
    vector<int>adj[node+1];
    vector<bool>vis(node+1,false);
    for(i=0;i<edge;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    cout<<"s_node";
    cin>>s_node;
    stack<int>st;
    st.push(s_node);
    vis[s_node]=true;

    while(!st.empty())
    {
    int u=st.top();
    cout<<u<<" ";
    st.pop();
    for(i=adj[u].size()-1;i>=0;i--){
        int v=adj[u][i];
    if(!vis[v])
    {
      
        st.push(v);
        vis[v]=true;
    }
}

    
}

    
}