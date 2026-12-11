class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int row = 0;
        int col = 0;
        for(int i = 0;i < board.size();i++){
            for(int j = 0;j < board[0].size();j++){
                if(board[i][j] == 'R'){
                    row = i;
                    col = j;
                }
            }
        }
        int ans = 0;
        for(int i = row + 1;i < 8;i++){
            if(board[i][col] == 'p'){
                ans++;
                break;
            }
            if(board[i][col] == 'B') break;
        }

        for(int i = row - 1;i >= 0;i--){
            if(board[i][col] == 'p'){
                ans++;
                break;
            }
            if(board[i][col] == 'B') break;
        }

        for(int i = col + 1;i < 8;i++){
            if(board[row][i] == 'p'){
                ans++;
                break;
            }
            if(board[row][i] == 'B') break;
        }

        for(int i = col - 1;i >= 0;i--){
            if(board[row][i] == 'p'){
                ans++;
                break;
            }
            if(board[row][i] == 'B') break;
        }

        return ans;
    }
};