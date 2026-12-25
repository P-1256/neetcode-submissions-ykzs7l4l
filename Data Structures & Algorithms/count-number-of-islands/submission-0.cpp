#include<bits/stdc++.h>
class Solution {
public:

    int n, m;
    int vis[101][101];
    void dfs(int i, int j, vector<vector<char>>& grid){

        if(i>=n || i<0 || j>=m || j<0 || vis[i][j]) return;

        if(grid[i][j]=='1'){
            vis[i][j]=1;

            dfs(i+1, j, grid);
            dfs(i-1, j, grid);
            dfs(i, j+1, grid);
            dfs(i, j-1, grid);
        }
    }

    int numIslands(vector<vector<char>>& grid) {

        this->n = grid.size();
        this->m = grid[0].size();

        memset(vis, 0, sizeof(vis));

        int count=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    dfs(i, j, grid);
                    count++;
                }
            }
        }

        return count;
    }
};
