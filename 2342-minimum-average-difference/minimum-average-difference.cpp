class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = accumulate(nums.begin(),nums.end(),0ll);
        long long sum2 = 0 ;

        long long ans = sum;

        int n = nums.size();
        int ind = 0;

        for(int i=0;i<n;i++){
            sum2 += nums[i];
            sum -= nums[i];

            long long avg1 = sum2/(i+1);
            long long avg2 = 0;
            if(i!=n-1)avg2 = sum/(n-i-1);

            avg1 = abs(avg1-avg2);

            if(avg1<ans){
                ans = avg1;
                ind = i;
            }
        }

        return ind;
    }
};