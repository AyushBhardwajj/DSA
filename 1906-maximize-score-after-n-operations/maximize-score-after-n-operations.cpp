class Solution {
public:
    int limit;
    int solve(int i,int mask,vector<int> &nums,vector<vector<int>> &dp){
        if(mask == limit)return 0;

        if(dp[i][mask]!=-1)return dp[i][mask];

        int ans = 0;

        for(int k=0;k<nums.size();k++){
            if(mask&(1<<k))continue;
            for(int j=k+1;j<nums.size();j++){
                if(mask&(1<<j) || (k==j))continue;
                int nmask = mask|(1<<k);
                nmask = nmask|(1<<j);
                ans = max(ans,i*gcd(nums[k],nums[j])+solve(i+1,nmask,nums,dp));
            }
        }

        return dp[i][mask] = ans;
    }
    int maxScore(vector<int>& nums) {
        int n = nums.size();
        limit = (1<<n)-1;
        vector<vector<int>> dp(n+1,vector<int>(limit+1,-1));
        return solve(1,0,nums,dp);
    }
};