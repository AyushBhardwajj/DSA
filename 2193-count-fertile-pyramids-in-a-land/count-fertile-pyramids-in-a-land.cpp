class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> py = grid;

        int ans = 0;

        for(int i=1;i<n;i++){
            int sum = 0;
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    sum++;
                    if(j>1 && grid[i-1][j-1]>0){
                        int upper = py[i-1][j-1];
                        int lower = (sum-1)/2;
                        lower++;
                        py[i][j] = min(upper+1,lower);
                        if(py[i][j]>1)ans += py[i][j]-1;
                    }
                }
                else sum = 0;
            }
        }

        py = grid;

        for(int i=n-2;i>=0;i--){
            int sum = 0;
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    sum++;
                    if(j>1 && grid[i+1][j-1]>0){
                        int upper = py[i+1][j-1];
                        int lower = (sum-1)/2;
                        lower++;
                        py[i][j] = min(upper+1,lower);
                        if(py[i][j]>1)ans += py[i][j]-1;
                    }
                }
                else sum = 0;
            }
        }

        return ans;
    }
};