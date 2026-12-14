class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int result = 0;

        for(int i = 1; i < rows; i++){
            for(int j = 1; j < cols - 1; j++){
                if(grid[i][j] && grid[i - 1][j]) { //Can grid[i][j] be apex of inverted pyramid

                  //how max height can be and +1
                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                  // total pyramids will be all - 1
                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        
        reverse(begin(grid), end(grid));  
        
        result += countInvertedPyramids(grid);

        return result;
    }
};

/////// TC and SC ///////////////
O(m*n)
