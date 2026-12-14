class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int size=mat.size();
        int row=mat.size();
        int col=mat[0].size();
        int sum=0;
        for(int i=0;i<size;i++){
            sum=sum+mat[i][i];
        }
        for(int i=0;i<size;i++){
            sum=sum+mat[i][size-i-1];
        }
        
        if(size & 1!= 0){
            sum=sum-mat[size/2][size/2];
        }
        return sum;
    }
};