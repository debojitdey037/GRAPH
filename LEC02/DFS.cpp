#include <iostream>
using namespace std;

const int N = 1000005;
vector<int> adj[N];
vector<bool> vis(N,false);

void dfs(int u){
    vis[u] = true;
    
    cout<<u<<" ";

    for(auto v : adj[u]){
        if(!vis[v]){
            dfs(v);
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;

    for(int i = 0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    for(int i = 1;i<=n;i++){
        if(!vis[i]){
           dfs(i);
        }
    }  
    return 0;
}