class Solution {
public:
    int helper(vector<int>& nums, int i, int m, vector<int>& dp){
        if(i == m ) return nums[m];
        if(i == m-1) return max(nums[m],nums[m-1]);
        if(dp[i] != -1) return dp[i];
        return dp[i] = max((nums[i] + helper(nums,i+2,m,dp)),(0+helper(nums,i+1,m,dp)));
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        vector<int> dp1(n-1,-1);
        vector<int> dp2(n-1,-1);
        return max(helper(nums,0,n-2,dp1),helper(nums,1,n-1,dp2));
    }
};