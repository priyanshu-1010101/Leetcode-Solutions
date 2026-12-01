class Solution {
public:
    bool checkXMatrix(vector<vector<int>>& grid) {
        bool check=true;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(i==j || i+j==grid.size()-1){
                    if(grid[i][j]==0) check= false;
                }
                else{
                    if(grid[i][j]!=0) check= false;
                }
            }
        }
        return check;
    }
};