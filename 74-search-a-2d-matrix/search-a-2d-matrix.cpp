class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        int start=0;
        int product=m*n;
        int end=product-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            int rowindex=mid/m;
            int colindex=mid%m;
            if(matrix[rowindex][colindex]==target){
                return true;
            }
            else if(target<matrix[rowindex][colindex]){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return false;
        
    }
};