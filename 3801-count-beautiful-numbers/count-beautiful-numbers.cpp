
class Solution {
public:
    long long dp[11][91][91][2];

    long long solve(string &str, int ind, int tight, int sum, int target, int prod, int prev) {
        if(ind == str.length()) {
            return (sum == 0 && prod == 0 && prev == 1);
        }

        if(!tight && dp[ind][sum][prod][prev] != -1) {
            return dp[ind][sum][prod][prev];
        }

        int limit = tight ? str[ind] - '0' : 9;

        long long ans = 0;

        for(int i = 0; i <= limit; i++) {
            if(i > sum) break;

            int nprod = prod;
            int nprev = prev;

            if(prev == 0) {
                if(i != 0) {
                    nprev = 1;
                    nprod = i % target;
                }
            }
            else {
                nprod = (prod * i) % target;
            }

            int nsum = sum - i;
            int ntight = tight && (i == limit);

            ans += solve(str, ind + 1, ntight, nsum, target, nprod, nprev);
        }

        if(!tight) {
            dp[ind][sum][prod][prev] = ans;
        }

        return ans;
    }

    long long count(string str) {
        long long ans = 0;

        int n = str.length();

        for(int i = 1; i <= 9 * n; i++) {
            memset(dp, -1, sizeof(dp));

            ans += solve(str, 0, 1, i, i, 0, 0);
        }

        return ans;
    }

    int beautifulNumbers(int l, int r) {
        return count(to_string(r)) - count(to_string(l - 1));
    }
};
