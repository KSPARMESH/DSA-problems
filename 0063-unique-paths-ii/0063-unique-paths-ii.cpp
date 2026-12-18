class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size(),n=obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        for(int c=0;c<n;c++){
            if(obstacleGrid[0][c]==1){
                dp[0][c]=0;
            }
            else if(c>0 && dp[0][c-1]==0){
                dp[0][c]=0;
            }
            else{
                dp[0][c]=1;
            }
        }
        for(int r=0;r<m;r++){
            if(obstacleGrid[r][0]==1){
                dp[r][0]=0;
            }
            else if(r>0 && dp[r-1][0]==0){
                dp[r][0]=0;
            }
            else{
                dp[r][0]=1;
            }
        }
        for(int r=1;r<m;r++){
            for(int c=1;c<n;c++){
                if(obstacleGrid[r][c]==1){
                    dp[r][c]=0;
                }
                else{
                    dp[r][c]=dp[r-1][c]+dp[r][c-1];
                }
            }
        }
        return dp[m-1][n-1];
    }
};