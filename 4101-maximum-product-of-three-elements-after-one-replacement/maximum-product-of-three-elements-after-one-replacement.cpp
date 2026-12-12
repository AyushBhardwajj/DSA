class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(),nums.end());

        int n = nums.size();

        long long ans1 = 1ll*nums[0]*nums[1]*(1e5);
        long long ans2 = -1ll*nums[0]*nums[n-1]*(1e5);
        long long ans3 = 1ll*nums[n-1]*nums[n-2]*(1e5);

        long long ans = max({ans1,ans2,ans3});

        return ans;
        
    }
};