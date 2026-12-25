#include<bits/stdc++.h>
class Solution {
public:
    int vis[201];
    void dfs(int node, vector<vector<int>>& adj){
        vis[node]=1;
        for(int ngh: adj[node]){
            if(!vis[ngh]) dfs(ngh, adj);
        }
    }

    int findCircleNum(vector<vector<int>>& mtx) {
        int n = mtx.size();
        vector<vector<int>> adj(n);
        memset(vis,0,sizeof(vis));

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(mtx[i][j]) adj[i].push_back(j);
            }
        }

        int count =0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                count++;
                dfs(i, adj);
            }
        }

        return count;
    }
};