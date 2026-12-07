class Solution {
public:
    int solve(int ind,vector<pair<int,int>> &vec,int n,vector<int> &dp){
        int limit = vec[ind].second;
        if(limit>=n)return 1;

        if(dp[ind]!=-1)return dp[ind];

        int ans = 1e9;
        int cnt = ind+1;

        while(cnt<vec.size() && vec[cnt].first<=limit){
            ans = min(ans,1+solve(cnt,vec,n,dp));
            cnt++;
        }

        return dp[ind] = ans;
    }
    int minTaps(int n, vector<int>& ranges) {
        vector<pair<int,int>> vec;

        for(int i=0;i<ranges.size();i++){
            vec.push_back({i-ranges[i],i+ranges[i]});
        }

        vector<int> dp(n+2,-1);

        sort(vec.begin(),vec.end());

        int ans = 1e9;


        for(int i=0;i<vec.size();i++){
            if(vec[i].first > 0)break;
            ans = min(ans,solve(i,vec,n,dp));
        }

        return ans>=1e9?-1:ans;
    }
};