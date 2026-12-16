class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        for(int i=0;i<m;i++){
            unordered_set<char> row;
            unordered_set<char> col;

            for(int j=0;j<n;j++){
                if(board[i][j] != '.'){
                    if(row.find(board[i][j]) != row.end()){
                        return false;
                    }
                    row.insert(board[i][j]);
                }

                if(board[j][i] != '.'){
                    if(col.find(board[j][i]) != col.end()){
                        return false;
                    }
                    col.insert(board[j][i]);
                }
            }
        }
        
        for(int i=0;i<m;i+=3){
            for(int j=0;j<n;j+=3){

                unordered_set<char> st;
                for(int r=i;r<i+3;r++){
                    for(int c=j;c<j+3;c++){
                        if(board[r][c] == '.'){
                            continue;
                        }
                        if(st.find(board[r][c]) != st.end()){
                            return false;
                        }
                        st.insert(board[r][c]);
                    }
                }
            }
        }
        return true;
    }
};