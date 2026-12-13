class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        int top = 0, bottom = m;
        int left = 0, right = n;
        vector<int> ans;
        while(top < bottom && left < right){
            for(int i=left; i<right; i++)
                ans.push_back(matrix[top][i]);
            top++;

            for(int i=top; i<bottom; i++)
                ans.push_back(matrix[i][right-1]);
            
            right--;

            if(not (top < bottom && left < right))break;

            for(int i=right-1; i>=left; i--)
                ans.push_back(matrix[bottom-1][i]);
            bottom--;

            for(int i=bottom-1;i>=top;i--)
                ans.push_back(matrix[i][left]);
            left++;
        }
        return ans;
    }
};
