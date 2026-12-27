class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0, r = matrix.size()-1, mid = 0;
        while(l<=r){
            mid = l + (r-l)/2;
            if(matrix[mid][0] == target)return true;
            else if(matrix[mid][0] < target)l = mid+1;
            else r = mid-1;
        }
        // r is the required matrix
        if(r<0)return false;
        int i = r;
        l = 0, r = matrix[i].size()-1, mid = 0;
        while(l<=r){
            mid = l + (r-l)/2;
            if(matrix[i][mid] == target)return true;
            else if(matrix[i][mid] < target)l = mid+1;
            else r = mid-1;
        }
        return false;
    }
};
