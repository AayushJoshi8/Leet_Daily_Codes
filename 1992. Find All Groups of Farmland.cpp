////////////////////////////// code ///////////////////////////////////
class Solution {
public:
int n,m;

    int r1,r2,c1,c2;
    void dfs(vector<vector<int>>& land , int i , int j){
        
        if(i<0 || i>=n || j<0 || j>=m || land[i][j] == 0){
            return;
        }

        r1 = min(r1,i);
        r2 = max(r2,i);
        c1 = min(c1,j);
        c2 = max(c2,j);

        land[i][j] = 0;

        dfs(land, i+1, j); // Down
        dfs(land, i-1, j); // Up
        dfs(land, i, j+1); // Right
        dfs(land, i, j-1); // Left

    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();

        vector<vector<int>>result;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] == 1){
                     r1 = i;
                     c1 = j;
                     r2 = i;
                     c2 = j;

                    dfs(land,i,j);
                    result.push_back({r1,c1,r2,c2});
                }
            }
        }
        return result;
    }
};
////////////////////////////////// TC and SC ////////////////////////////////////
// - Time: O(n × m), every cell is visited at most once.
// - Space: O(n × m) worst case due to DFS recursion stack.

//////////////////////////////////// Explaination //////////////////////////////////////////////////
  
// Idea: Every group of farmland consists of connected 1s. We use DFS to find all connected cells and track their boundaries.
// Steps to remember
// 1. Traverse the entire grid using nested loops.
// 2. If grid[i][j] == 1, we found a new farmland group.
// 3. Start DFS from that cell.
// 4. During DFS, visit all connected 1s.
// 5. Track:
//    - minRow = minimum row
//    - maxRow = maximum row
//    - minCol = minimum column
//    - maxCol = maximum column
// 6. Store {minRow, minCol, maxRow, maxCol}.
// 7. Mark visited cells as 0 so we don't visit them again.
