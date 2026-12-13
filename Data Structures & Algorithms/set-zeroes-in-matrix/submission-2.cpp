class Solution {
    void print(int m, int n, vector<vector<int>>& matrix){
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cout<<matrix[i][j]<<' ';
            }
            cout<<'\n';
        }
        cout<<'\n';
    }

public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        bool top = false, left = false;
        
        for(int i=0;i<m;i++){
            if(matrix[i][0] == 0){
                left = true;
                break;
            }
        }
        for(int j=0;j<n;j++){
            if(matrix[0][j] == 0){
                top = true;
                break;
            }
        }
        //print(m,n,matrix);

        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }
        //print(m,n,matrix);
        
        for(int i=1;i<m;i++){
            if(matrix[i][0] == 0){
                for(int j=1;j<n;j++){
                    matrix[i][j] = 0;
                }
            }
        }
        //print(m,n,matrix);
        for(int j=1;j<n;j++){
            if(matrix[0][j] == 0){
                for(int i=1;i<m;i++){
                    matrix[i][j] = 0;
                }
            }
        }
        //print(m,n,matrix);

        if(top){
            for(int j=0;j<n;j++){
                matrix[0][j] = 0;
            }
        }
        //print(m,n,matrix);

        if(left){
            for(int i=0;i<m;i++){
                matrix[i][0] = 0;
            }
        }
        //print(m,n,matrix);
    }
};
