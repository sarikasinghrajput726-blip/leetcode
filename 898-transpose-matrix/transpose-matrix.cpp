class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row=matrix.size();
        int col=matrix[0].size();
        int transposerow=col;
        int transposecol=row;
        vector<vector<int>> transpose(transposerow,vector<int>(transposecol,0));
        for(int i=0;i<transposerow;i++){
            for(int j=0;j<transposecol;j++){
                transpose[i][j]=matrix[j][i];
            }
        }
        return transpose;
        
    }
};