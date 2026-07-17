class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<board.size();i++){
            unordered_set<char> seen;
            for(char ch : board[i]){
                if (seen.count(ch)){return false;}
                else if(ch == '.'){continue;}
                else{
                    seen.insert(ch);
                }
            }
        }
        for(int i=0;i<board[0].size();i++){
            unordered_set<char> seen;
            for(int j = 0;j<board.size();j++ ){
                char ch = board[j][i];
                if (seen.count(ch)){return false;}
                else if(ch == '.'){continue;}
                else{
                    seen.insert(ch);
                }
            }
        }

        for (int row = 0; row < 9; row += 3)
{
    for (int col = 0; col < 9; col += 3)
    {
        unordered_set<char> seen;

        for (int i = row; i < row + 3; i++)
        {
            for (int j = col; j < col + 3; j++)
            {
                char ch = board[i][j];

                if (ch == '.')
                    continue;

                if (seen.count(ch))
                    return false;

                seen.insert(ch);
            }
        }
    }
}

        
    return true;
    }
};
