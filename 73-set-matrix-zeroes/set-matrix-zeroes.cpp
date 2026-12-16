class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>>columns;
        
     for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[i].size();j++){
            if(matrix[i][j]==0){
                columns.push_back({i,j});
            }
        }
     }
     for(auto i : columns){
        int row=i.first;
        int col=i.second;
        for(int k=0;k<matrix.size();k++){
             for(int j=0;j<matrix[k].size();j++){
                 if(k==row || j==col){
                    matrix[k][j]=0;
                 }
        }            
        }
     }   
    }
};