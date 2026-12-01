class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = min({a,b,c}),high = 1e10;
        long long ans = low;
        long long ab = (1ll*a*b)/gcd(a,b);
        long long bc = (1ll*c*b)/gcd(c,b);
        long long ac = (1ll*a*c)/gcd(a,c);
        long long abc = (1ll*a*bc)/gcd(a,bc);

        while(low<=high){
            long long mid = (low+high)/2;
            long long cnt1 = mid/a,cnt2 = mid/b,cnt3=mid/c;
            long long cnt4 = mid/ab,cnt5 = mid/bc,cnt6=mid/ac;
            long long cnt7 = mid/abc;
            long long anst = cnt1+cnt2+cnt3-cnt4-cnt5-cnt6+cnt7;
            if(anst>=1ll*n){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }

        return (int)ans;
    }
};