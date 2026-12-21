class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> row_hash(10, vector<int> (10, 0)), col_hash(10, vector<int> (10, 0));
        vector<int> sq_hash(10, 0);
        for(int a=0;a<3;a++){
            for(int b=0;b<3;b++){
                sq_hash = vector<int> (10, 0);
                for(int i=3*a;i<3*a+3;i++){
                    for(int j=3*b;j<3*b+3;j++){
                        if(board[i][j]!='.'){
                            // row_hash[board[i][j]-'0']++;
                            // col_hash[board[i][j]-'0']++;
                            // sq_hash[board[i][j]-'0']++;
                            if(++row_hash[board[i][j]-'0'][i]>1)return false;
                            if(++col_hash[board[i][j]-'0'][j]>1)return false;
                            if(++sq_hash[board[i][j]-'0']>1)return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};
