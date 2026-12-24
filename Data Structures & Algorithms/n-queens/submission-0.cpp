class Solution {
public:
    vector<vector<string>> ans;

    bool safe(vector<string>& board, int row, int col, int n) {
        for(int i = 0; i < row; i++) {
            if(board[i][col] == 'Q')
                return false;
        }

        int i = row-1, j = col-1;
        while(i >= 0 && j >= 0) {
            if(board[i][j] == 'Q')
                return false;
            i--;
            j--;
        }

        i = row-1, j = col+1;
        while(i >= 0 && j < n) {
            if(board[i][j] == 'Q')
                return false;
            i--;
            j++;
        }

        return true;
    }

    void dfs(vector<string>& board, int row, int n) {
        if(row == n) {
            ans.push_back(board);
            return;
        }

        for(int col = 0; col < n; col++) {
            if(safe(board, row, col, n)) {
                board[row][col] = 'Q';

                dfs(board, row+1, n);

                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        ans.clear();
        vector<string> board(n, string(n, '.'));

        dfs(board, 0, n);

        return ans;
    }
};