class Solution {
    void swap(int i, int j, int n, vector<vector<int>>& matrix){
        int tmp = matrix[i][j];
        matrix[i][j] = matrix[n-j-1][i];
        matrix[n-j-1][i] = matrix[n-i-1][n-j-1];
        matrix[n-i-1][n-j-1] = matrix[j][n-i-1];
        matrix[j][n-i-1] = tmp;
        return;
    }
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i=0;i<n/2;i++){
            for(int j=i;j<n-i-1;j++){
                // cout<<i<<' '<<j<<'\n';
                swap(i,j,n,matrix);
            }
        }
        return;
    }
};
