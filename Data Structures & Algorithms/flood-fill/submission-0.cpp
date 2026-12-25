class Solution {
public:
    int n, clr, m, color;
    void dfs(int i, int j, vector<vector<int>>&img){
        if(i>=n || i<0 ||j>=m || j<0) return;
        if(img[i][j]==clr){
            img[i][j]=color;

            dfs(i+1, j, img);
            dfs(i-1, j, img);
            dfs(i, j+1, img);
            dfs(i, j-1, img);
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        this->n = image.size();
        this->m = image[0].size();
        this->clr = image[sr][sc];
        this->color = color;

        if(image[sr][sc]==color) return image;

        dfs(sr, sc, image);
        return image;
    }
};