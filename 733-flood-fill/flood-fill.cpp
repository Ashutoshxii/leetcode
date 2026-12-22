class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int n = image.size() ; 
        int m = image[0].size()  ; 
        vector<vector<bool>>visited(n,vector<bool>(m,false)) ; 
        visited[sr][sc] = 1 ; 
        // if(image[sr][sc]==0)return image ; 
        int x = image[sr][sc] ; 
        image[sr][sc] = color ; 
        queue<pair<int,int>>q ;  
        q.push({sr,sc}) ; 
        while(!q.empty()){
            int r = q.front().first ; 
            int c = q.front().second ; 
            q.pop() ; 
            int dr[4] = {0,0,-1,1} ; 
            int dc[4] = {1,-1,0,0} ; 
            for(int i = 0 ; i < 4 ; i++){
                int newr = r + dr[i] ; 
                int newc = c + dc[i] ; 
                if(newr<n&&newr>=0&&newc<m&&newc>=0&&!visited[newr][newc]&&image[newr][newc]==x){
                    image[newr][newc] = color ; 
                    q.push({newr,newc}) ; 
                    visited[newr][newc] = 1  ; 
                }
            }
        }
        return image ; 
    }
};