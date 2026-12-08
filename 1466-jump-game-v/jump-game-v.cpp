class Solution {
public:
    
    int solve(int ind,vector<int> &arr,int d,vector<int> &dp){
        int curr = 0;
        int n = arr.size();

        if(dp[ind]!=-1)return dp[ind];

        for(int i=ind+1;i<=min(n-1,ind+d);i++){
            if(arr[ind]<=arr[i])break;
            curr = max(curr,1+solve(i,arr,d,dp));
        }

        for(int i=ind-1;i>=max(0,ind-d);i--){
            if(arr[ind]<=arr[i])break;
            curr = max(curr,1+solve(i,arr,d,dp));
        }

        return dp[ind] = curr;
    }

    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();

        int ans = 1;
        vector<int> dp(n,-1);

        for(int i=0;i<n;i++){
            ans = max(ans,1+solve(i,arr,d,dp));
        }

        return ans;
    }
};