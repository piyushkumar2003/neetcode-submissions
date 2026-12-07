class Solution {
public:
    int search(vector<vector<int>>& matrix, int target,int m, int n, int row) {
        for(int i = 0; i<n; i++){
            if(matrix[row][i] == target){
                return i;
            }
        }
        return -1;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int ans =-1;
        for(int i = 0; i<m; i++){
            if(matrix[i][0]<=target && matrix[i][n-1]>=target){
                ans = search(matrix, target,m,n,i);
                break;
            }
        }
        if(ans != -1) return true;
        else return false;
    }
};
