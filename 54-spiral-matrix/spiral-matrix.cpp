class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int rowsize=matrix.size();
        int colsize=matrix[0].size();
        int startingrow=0;
        int startingcol=0;
        int endingrow=rowsize-1;
        int endingcol=colsize-1;
        vector<int>ans;
        while(startingrow<=endingrow && startingcol<=endingcol){
            if(startingrow<=endingrow){
            for(int i=startingcol;i<=endingcol;i++){
ans.push_back(matrix[startingrow][i]);
            }
            startingrow++;
            }
            if(startingcol<=endingcol){
            for(int i=startingrow;i<=endingrow;i++){
                ans.push_back(matrix[i][endingcol]);
            }
            endingcol--;
            }
            if(startingrow<=endingrow){
                for(int i=endingcol;i>=startingcol;i--){
                    ans.push_back(matrix[endingrow][i]);
                }
                endingrow--;
            }
            if(startingcol<=endingcol){
                for(int i=endingrow;i>=startingrow;i--){
                    ans.push_back(matrix[i][startingcol]);
                }
                startingcol++;
            }
        }
        return ans;
    }
};