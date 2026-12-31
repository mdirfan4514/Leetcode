class Solution {
public:
    int helper(int i, int j, int m, int n,vector<vector<int>>& arr,vector<vector<int>>& dp){
        if(i > m || j > n) return 0;
        if(arr[i][j] == 1) return 0;
        if(i == m && j == n) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = helper(i+1,j,m,n,arr,dp) + helper(i,j+1,m,n,arr,dp);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        vector<vector<int>> dp(m,vector<int> (n,-1));
        return helper(0,0,m-1,n-1,arr,dp);
    }
};