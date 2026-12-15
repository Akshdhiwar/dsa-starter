from gen_lib import S

def board(rows):
    return "{" + ",".join("{" + ",".join("'%s'" % c for c in r) + "}" for r in rows) + "}"
VALID = ["53..7....","6..195...",".98....6.","8...6...3","4..8.3..1","7...2...6",".6....28.","...419..5","....8..79"]
INVALID = ["83..7...."] + VALID[1:]

NM_CLS = r'''class NumMatrix {
public:
    NumMatrix(vector<vector<int>>& matrix) {
        // TODO: write your logic here
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        // TODO: write your logic here
        return 0;
    }
};
'''
NM_MAIN = r'''    vector<vector<int>> m = {{3,0,1,4,2},{5,6,3,2,1},{1,2,0,1,5},{4,1,0,1,7},{1,0,3,0,5}};
    NumMatrix nm(m);
    check<int>(1, nm.sumRegion(2, 1, 4, 3), 8);
    check<int>(2, nm.sumRegion(1, 1, 2, 2), 11);
    check<int>(3, nm.sumRegion(1, 2, 2, 4), 12);
'''

SPECS = [
S("matrix-diagonal-sum", "int diagonalSum(vector<vector<int>>& mat)",
  desc="Given a square matrix mat, return the sum of the matrix diagonals: the primary diagonal plus the secondary diagonal, counting the center element only once.\n\nConstraints: n == mat.length == mat[i].length, 1 <= n <= 100, 1 <= mat[i][j] <= 100",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}"], "25"), (["{{1,1,1,1},{1,1,1,1},{1,1,1,1},{1,1,1,1}}"], "8"), (["{{5}}"], "5")]),
S("transpose-matrix", "vector<vector<int>> transpose(vector<vector<int>>& matrix)",
  desc="Given a 2D integer array matrix, return the transpose of matrix: flip the matrix over its main diagonal, switching its row and column indices.\n\nConstraints: 1 <= m, n <= 1000, 1 <= m * n <= 10^5, -10^9 <= matrix[i][j] <= 10^9",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}"], "{{1,4,7},{2,5,8},{3,6,9}}"), (["{{1,2,3},{4,5,6}}"], "{{1,4},{2,5},{3,6}}")]),
S("image-smoother", "vector<vector<int>> imageSmoother(vector<vector<int>>& img)",
  desc="An image smoother is a 3x3 filter that smooths each cell by setting it to the average (rounded down) of the cell and the up to 8 surrounding cells. Cells outside the image are ignored. Given an m x n image img, return the image after applying the smoother to each cell.\n\nConstraints: 1 <= m, n <= 200, 0 <= img[i][j] <= 255",
  tests=[(["{{1,1,1},{1,0,1},{1,1,1}}"], "{{0,0,0},{0,0,0},{0,0,0}}"),
         (["{{100,200,100},{200,50,200},{100,200,100}}"], "{{137,141,137},{141,138,141},{137,141,137}}")]),
S("largest-local-values-in-a-matrix", "vector<vector<int>> largestLocal(vector<vector<int>>& grid)",
  desc="Given an n x n integer matrix grid, generate an integer matrix maxLocal of size (n - 2) x (n - 2) such that maxLocal[i][j] is the largest value in the 3 x 3 matrix in grid centered around row i + 1 and column j + 1.\n\nConstraints: 3 <= n <= 100, 1 <= grid[i][j] <= 100",
  tests=[(["{{9,9,8,1},{5,6,2,6},{8,2,6,4},{6,2,2,2}}"], "{{9,9},{8,6}}"),
         (["{{1,1,1,1,1},{1,1,1,1,1},{1,1,2,1,1},{1,1,1,1,1},{1,1,1,1,1}}"], "{{2,2,2},{2,2,2},{2,2,2}}")]),
S("lucky-numbers-in-a-matrix", "vector<int> luckyNumbers(vector<vector<int>>& matrix)",
  desc="Given an m x n matrix of distinct numbers, return all lucky numbers in any order. A lucky number is an element that is the minimum in its row and the maximum in its column.\n\nConstraints: 1 <= n, m <= 50, 1 <= matrix[i][j] <= 10^5, all elements distinct",
  unordered=True,
  tests=[(["{{3,7,8},{9,11,13},{15,16,17}}"], "{15}"), (["{{1,10,4,2},{9,3,8,7},{15,16,17,12}}"], "{12}"), (["{{7,8},{1,2}}"], "{7}")]),
S("convert-1d-array-into-2d-array", "vector<vector<int>> construct2DArray(vector<int>& original, int m, int n)",
  desc="Given a 0-indexed 1D array original and two integers m and n, create an m x n 2D array using the elements of original in row-major order. Return the 2D array, or an empty 2D array if it is impossible (original.length != m * n).\n\nConstraints: 1 <= original.length <= 5*10^4, 1 <= original[i] <= 10^5, 1 <= m, n <= 4*10^4",
  tests=[(["{1,2,3,4}", "2", "2"], "{{1,2},{3,4}}"), (["{1,2,3}", "1", "3"], "{{1,2,3}}"), (["{1,2}", "1", "1"], "{}")]),
S("shift-2d-grid", "vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k)",
  desc="Given an m x n grid and an integer k, shift the grid k times. In one shift, element grid[i][j] moves to grid[i][j+1]; the last element of a row moves to the first of the next row; the bottom-right element moves to the top-left. Return the 2D grid after applying shift operation k times.\n\nConstraints: 1 <= m <= 50, 1 <= n <= 50, -1000 <= grid[i][j] <= 1000, 0 <= k <= 100",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}", "1"], "{{9,1,2},{3,4,5},{6,7,8}}"),
         (["{{3,8,1,9},{19,7,2,5},{4,6,11,10},{12,0,21,13}}", "4"], "{{12,0,21,13},{3,8,1,9},{19,7,2,5},{4,6,11,10}}"),
         (["{{1,2,3},{4,5,6},{7,8,9}}", "9"], "{{1,2,3},{4,5,6},{7,8,9}}")]),
S("magic-squares-in-grid", "int numMagicSquaresInside(vector<vector<int>>& grid)",
  desc="A 3 x 3 magic square is a 3 x 3 grid filled with distinct numbers from 1 to 9 such that each row, column, and both diagonals all have the same sum. Given a row x col grid of integers, return how many 3 x 3 magic square subgrids are in it.\n\nConstraints: 1 <= row, col <= 10, 0 <= grid[i][j] <= 15",
  tests=[(["{{4,3,8,4},{9,5,1,9},{2,7,6,2}}"], "1"), (["{{8}}"], "0")]),
S("valid-sudoku", "bool isValidSudoku(vector<vector<char>>& board)",
  desc="Determine if a 9 x 9 Sudoku board is valid. Only the filled cells need to be validated: each row, each column and each of the nine 3 x 3 sub-boxes must contain the digits 1-9 without repetition. Empty cells are '.'.\n\nConstraints: board.length == 9, board[i].length == 9, board[i][j] is a digit 1-9 or '.'.",
  tests=[([board(VALID)], "true"), ([board(INVALID)], "false")]),
S("count-unguarded-cells-in-the-grid", "int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls)",
  desc="You are given integers m and n for an m x n grid, and 2D arrays guards and walls with [row, col] positions. A guard can see every cell in the four cardinal directions until blocked by a wall or another guard. A cell is guarded if at least one guard can see it. Return the number of unoccupied cells that are not guarded.\n\nConstraints: 1 <= m, n <= 10^5, 2 <= m * n <= 10^5, all guard and wall positions are unique.",
  tests=[(["4", "6", "{{0,0},{1,1},{2,3}}", "{{0,1},{2,2},{1,4}}"], "7"), (["3", "3", "{{1,1}}", "{{0,1},{1,0},{2,1},{1,2}}"], "4")]),
S("set-matrix-zeroes", "void setZeroes(vector<vector<int>>& matrix)",
  desc="Given an m x n integer matrix, if an element is 0, set its entire row and column to 0's. You must do it in place.\n\nConstraints: 1 <= m, n <= 200, -2^31 <= matrix[i][j] <= 2^31 - 1",
  inplace="matrix",
  tests=[(["{{1,1,1},{1,0,1},{1,1,1}}"], "{{1,0,1},{0,0,0},{1,0,1}}"), (["{{0,1,2,0},{3,4,5,2},{1,3,1,5}}"], "{{0,0,0,0},{0,4,5,0},{0,3,1,0}}")]),
S("rotate-image", "void rotate(vector<vector<int>>& matrix)",
  desc="You are given an n x n 2D matrix representing an image. Rotate the image by 90 degrees (clockwise) in place; do not allocate another 2D matrix.\n\nConstraints: n == matrix.length == matrix[i].length, 1 <= n <= 20, -1000 <= matrix[i][j] <= 1000",
  inplace="matrix",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}"], "{{7,4,1},{8,5,2},{9,6,3}}"),
         (["{{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}}"], "{{15,13,2,5},{14,3,4,1},{12,6,8,9},{16,7,10,11}}")]),
S("spiral-matrix", "vector<int> spiralOrder(vector<vector<int>>& matrix)",
  desc="Given an m x n matrix, return all elements of the matrix in spiral order.\n\nConstraints: 1 <= m, n <= 10, -100 <= matrix[i][j] <= 100",
  tests=[(["{{1,2,3},{4,5,6},{7,8,9}}"], "{1,2,3,6,9,8,7,4,5}"), (["{{1,2,3,4},{5,6,7,8},{9,10,11,12}}"], "{1,2,3,4,8,12,11,10,9,5,6,7}")]),
S("spiral-matrix-ii", "vector<vector<int>> generateMatrix(int n)",
  desc="Given a positive integer n, generate an n x n matrix filled with elements from 1 to n^2 in spiral order.\n\nConstraints: 1 <= n <= 20",
  tests=[(["3"], "{{1,2,3},{8,9,4},{7,6,5}}"), (["1"], "{{1}}")]),
S("spiral-matrix-iii", "vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart)",
  desc="You start at (rStart, cStart) facing east on a rows x cols grid. Walk in a clockwise spiral (possibly outside the grid) and return the coordinates of the grid cells in the order they are visited, until all rows * cols cells have been visited.\n\nConstraints: 1 <= rows, cols <= 100, 0 <= rStart < rows, 0 <= cStart < cols",
  tests=[(["1", "4", "0", "0"], "{{0,0},{0,1},{0,2},{0,3}}"),
         (["5", "6", "1", "4"], "{{1,4},{1,5},{2,5},{2,4},{2,3},{1,3},{0,3},{0,4},{0,5},{3,5},{3,4},{3,3},{3,2},{2,2},{1,2},{0,2},{4,5},{4,4},{4,3},{4,2},{4,1},{3,1},{2,1},{1,1},{0,1},{4,0},{3,0},{2,0},{1,0},{0,0}}")]),
S("spiral-matrix-iv", "vector<vector<int>> spiralMatrix(int m, int n, ListNode* head)",
  desc="You are given two integers m and n, and the head of a linked list. Generate an m x n matrix that contains the integers in the linked list presented in spiral order (clockwise), starting from the top-left of the matrix. If there are remaining empty spaces, fill them with -1. Return the generated matrix.\n\nConstraints: 1 <= m, n <= 10^5, 1 <= m * n <= 10^5, the number of nodes in the list is in [1, m * n], 0 <= Node.val <= 1000",
  helpers=("list",),
  tests=[(["3", "5", "buildList({3,0,2,6,8,1,7,9,4,2,5,5,0})"], "{{3,0,2,6,8},{5,0,-1,-1,1},{5,2,4,9,7}}"),
         (["1", "4", "buildList({0,1,2})"], "{{0,1,2,-1}}")]),
S("rotating-the-box", "vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid)",
  desc="You are given an m x n matrix of characters boxGrid: '#' is a stone, '*' is a stationary obstacle, '.' is empty. The box is rotated 90 degrees clockwise, causing some stones to fall due to gravity (stones fall until they land on an obstacle, another stone, or the bottom). Obstacles' positions are unaffected. Return an n x m matrix representing the box after the rotation.\n\nConstraints: 1 <= m, n <= 500",
  tests=[(["{{'#','.','#'}}"], "{{'.'},{'#'},{'#'}}"),
         (["{{'#','.','*','.'},{'#','#','*','.'}}"], "{{'#','.'},{'#','#'},{'*','*'},{'.','.'}}"),
         (["{{'#','#','*','.','*','.'},{'#','#','#','*','.','.'},{'#','#','#','.','#','.'}}"],
          "{{'.','#','#'},{'.','#','#'},{'#','#','*'},{'#','*','.'},{'#','.','*'},{'#','.','.'}}")]),
S("minimum-operations-to-make-a-uni-value-grid", "int minOperations(vector<vector<int>>& grid, int x)",
  desc="You are given a 2D integer grid of size m x n and an integer x. In one operation, you can add x to or subtract x from any element in the grid. A uni-value grid is a grid where all the elements are equal. Return the minimum number of operations to make the grid uni-value, or -1 if it is not possible.\n\nConstraints: 1 <= m, n <= 10^5, 1 <= m * n <= 10^5, 1 <= x, grid[i][j] <= 10^4",
  tests=[(["{{2,4},{6,8}}", "2"], "4"), (["{{1,5},{2,3}}", "1"], "5"), (["{{1,2},{3,4}}", "2"], "-1")]),
S("largest-submatrix-with-rearrangements", "int largestSubmatrix(vector<vector<int>>& matrix)",
  desc="You are given a binary matrix of size m x n. You are allowed to rearrange the columns of the matrix in any order. Return the area of the largest submatrix within matrix where every element is 1 after reordering the columns optimally.\n\nConstraints: 1 <= m * n <= 10^5, matrix[i][j] is 0 or 1",
  tests=[(["{{0,0,1},{1,1,1},{1,0,1}}"], "4"), (["{{1,0,1,0,1}}"], "3"), (["{{1,1,0},{1,0,1}}"], "2")]),
S("grid-game", "long long gridGame(vector<vector<int>>& grid)",
  desc="You are given a 0-indexed 2D array grid of size 2 x n, where grid[r][c] is the number of points at (r, c). Two robots both go from (0, 0) to (1, n-1), moving right or down. The first robot moves and sets every cell it visits to 0; then the second robot moves and collects the remaining points. The first robot minimizes the second robot's points; the second maximizes them. Return the number of points the second robot collects.\n\nConstraints: grid.length == 2, 1 <= n <= 5*10^4, 1 <= grid[r][c] <= 10^5",
  tests=[(["{{2,5,4},{1,5,1}}"], "4"), (["{{3,3,1},{8,5,2}}"], "4"), (["{{1,3,1,15},{1,3,3,1}}"], "7")]),
S("range-sum-query-2d-immutable", cls=NM_CLS, main=NM_MAIN,
  desc="Given a 2D matrix, handle multiple queries of: calculate the sum of the elements inside the rectangle defined by its upper left corner (row1, col1) and lower right corner (row2, col2). Implement NumMatrix(matrix) and sumRegion(row1, col1, row2, col2); sumRegion must run in O(1).\n\nConstraints: 1 <= m, n <= 200, -10^4 <= matrix[i][j] <= 10^4, up to 10^4 calls to sumRegion"),
S("number-of-submatrices-that-sum-to-target", "int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target)",
  desc="Given a matrix and a target, return the number of non-empty submatrices that sum to target. A submatrix x1, y1, x2, y2 is the set of all cells matrix[x][y] with x1 <= x <= x2 and y1 <= y <= y2.\n\nConstraints: 1 <= matrix.length <= 100, 1 <= matrix[0].length <= 100, -1000 <= matrix[i][j] <= 1000, -10^8 <= target <= 10^8",
  tests=[(["{{0,1,0},{1,1,1},{0,1,0}}", "0"], "4"), (["{{1,-1},{-1,1}}", "0"], "5"), (["{{904}}", "0"], "0")]),
]
