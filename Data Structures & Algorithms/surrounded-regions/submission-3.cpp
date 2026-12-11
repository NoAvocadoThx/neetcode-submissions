class Solution {
    int directions[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};
public:
    void solve(vector<vector<char>>& board) {


        for(int r = 0 ; r< board.size();r++)
        {
            if(board[r][0] == 'O')
            {
                dfs(board, r, 0);
            }

            if(board[r][board[0].size()-1] =='O')
            {
                dfs(board, r, board[0].size() - 1);
            }
        }

        for(int c = 0 ; c< board[0].size() ;c++)
        {
            if(board[0][c] == 'O')
            {
                dfs(board, 0, c);
            }

            if(board[board.size() - 1][c] =='O')
            {
                dfs(board, board.size()-1, c);
            }
        }

        for(int r = 0;r< board.size() ;r++)
        {
            for(int c = 0; c<board[0].size();c++)
            {
                if(board[r][c] == 'O')
                {
                    board[r][c] = 'X';
                }
                
                if(board[r][c] == '#')
                {
                    board[r][c] = 'O';
                }
            }
        }

    }


    void dfs(vector<vector<char>>& board, int r, int c)
    {
        if(r < 0 || c <0 || r>= board.size() || c >= board[0].size() || board[r][c]!= 'O') return;

        board[r][c] = '#';
        for(int d =0;d< 4;d++)
        {
            dfs(board, r + directions[d][0], c+ directions[d][1]);
        }
    }
};
