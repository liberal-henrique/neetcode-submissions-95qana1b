class Solution {
public:

    bool validRows(vector<vector<char>>& board) {
        unordered_set<char> control;
        for (vector<char> c: board) {
            for (int i = 0; i < c.size(); i++) {
                if (c[i] != '.' && !control.insert(c[i]).second) 
                    return false;
            }
            control.clear();
        }
        return true;
    }

    bool validColumns(vector<vector<char>>& board) {
        unordered_set<char> control;
        for(int j = 0; j < board[0].size(); j++) {
            for (int i = 0; i < board.size(); i++){
                if(board[i][j] != '.' && !control.insert(board[i][j]).second)
                    return false;
            }
            control.clear();
        }
        return true;
    }

    bool validSquare(vector<vector<char>>& board, pair<int, int> pos) {
        unordered_set<char> control;
        int limitRow = 0;
        int limitColumn = 0;
        for (int i = pos.first; i < board.size(); i++) {
            for (int j = pos.second; j < board[i].size(); j++) {
                if(board[i][j] != '.' && !control.insert(board[i][j]).second) {
                    return false;
                }
                limitRow++;
                if (limitRow == 3)
                    break; 
            }
            limitRow = 0;
            limitColumn++;
            if (limitColumn == 3)
                break;
        }
        control.clear();
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        if (!validRows(board)) {
            printf("-----------------------1\n");
            return false;
        }
        if (!validColumns(board)) {
            printf("-----------------------2\n");
            return false;
        }
        vector<pair<int, int>> pos = {{0,0},{0,3},{0,6},{3,0},{3,3},{3,6},{6,0},{6,3},{6,6}};
        for(pair<int, int> p : pos) {
            if (!validSquare(board, p)) {
                printf("-----------------------------3\n");
                return false;
            }
        }
        return true;
    }
};
