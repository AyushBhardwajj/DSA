class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();

        if(n<m)return false;

        unordered_map<char,unordered_set<char>> mp;

        for(int i=0;i<mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        int ind = 0;

        while(ind < n-m+1){
            int cnt = ind;
            bool flag = true;
            for(int j=cnt;j<ind+m;j++){
                if(sub[j-ind]==s[j])continue;
                else{
                    if(mp[sub[j-ind]].find(s[j])==mp[sub[j-ind]].end()){
                        flag = false;
                        break;
                    }
                }
            }

            if(flag)return flag;
            ind++;
        }

        return false;


    }
};