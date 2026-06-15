public class Solution {
    public boolean isSafe(char[][] board, int row, int col, int number) {
        // Column check
        for (int i = 0; i < board.length; i++) {
            if (board[i][col] == (char) (number + '0')) {
                return false;
            }
        }
       
        // Row check
        for (int j = 0; j < board.length; j++) {
            if (board[row][j] == (char) (number + '0')) {
                return false;
            }
        }
       
        // Grid check
        int sr = 3 * (row / 3); // Starting row of the 3x3 sub-grid
        int sc = 3 * (col / 3); // Starting column of the 3x3 sub-grid
       
        for (int i = sr; i < sr + 3; i++) {
            for (int j = sc; j < sc + 3; j++) {
                if (board[i][j] == (char) (number + '0')) {
                    return false;
                }
            }
        }
       
        return true;
    }
   
    public boolean helper(char[][] board, int row, int col) {
        if (row == board.length) {
            return true; // Puzzle solved
        }
       
        int nrow = 0;
        int ncol = 0;
       
        // Move to the next cell
        if (col == board.length - 1) {
            nrow = row + 1;
            ncol = 0;
        } else {
            nrow = row;
            ncol = col + 1;
        }
       
        if (board[row][col] != '.') {
            return helper(board, nrow, ncol); // Move to the next cell
        } else {
            for (int i = 1; i <= 9; i++) {
                if (isSafe(board, row, col, i)) {
                    board[row][col] = (char) (i + '0'); // Place number
                    if (helper(board, nrow, ncol)) {
                        return true; // Puzzle solved
                    } else {
                        board[row][col] = '.'; // Reset cell and try next number
                    }
                }
            }
        }
                      
        return false; // No valid number found, backtrack
    }
   
    public void solveSudoku(char[][] board) {
        helper(board, 0, 0); // Start solving from the first cell
    }
   
    public static void main(String[] args) {
        Solution solution = new Solution();
        char[][] board = {
            {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
            {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
            {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
            {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
            {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
            {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
            {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
            {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
            {'.', '.', '.', '.', '8', '.', '.', '7', '9'}
        };
        solution.solveSudoku(board);
       
        // Print solved Sudoku board
        for (int i = 0; i < board.length; i++) {
            for (int j = 0; j < board[0].length; j++) {
                System.out.print(board[i][j] + " ");
            }
            System.out.println();
        }
    }
 }