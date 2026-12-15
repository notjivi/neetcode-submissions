class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<int> check;
        for(int i=0; i<9; i++){
            check.clear();
            for(int j=0; j<9; j++){
                if(board[i][j]!='.' && check.find(board[i][j])!=check.end()){
                    return false;
                }
                check.insert(board[i][j]);
            }
        }

        for(int j=0; j<9; j++){
            check.clear();
            for(int i=0; i<9; i++){
                if(board[i][j]!='.' && check.find(board[i][j])!=check.end()){
                    return false;
                }
                check.insert(board[i][j]);
            }
        }
        for(int s1=0; s1<9; s1+=3){
            for(int s2=0; s2<9; s2+=3){
                check.clear();
                for(int i=0+s1; i<3+s1; i++){
                    for(int j=0+s2; j<3+s2; j++){
                        if(board[i][j]!='.' && check.find(board[i][j])!=check.end()){
                            return false;
                        }
                        check.insert(board[i][j]);
                    }
                }
            }
        }

        return  true;
    }
};
