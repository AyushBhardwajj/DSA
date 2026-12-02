class Solution {
public:
    void dfs(int node,vector<vector<int>> &adj,vector<int> &vis,vector<int> &vec,vector<char> &str,string &s){
        vis[node]=1;
        vec.push_back(node);
        str.push_back(s[node]);

        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(it,adj,vis,vec,str,s);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        vector<vector<int>> adj(n);

        for(int i=0;i<pairs.size();i++){
            int a = pairs[i][0];
            int b = pairs[i][1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        string ans = s;
        vector<int> vis(n,0);

        for(int i=0;i<n;i++){
            vector<int> vec;
            vector<char> str;
            if(vis[i])continue;
            dfs(i,adj,vis,vec,str,s);
            sort(vec.begin(),vec.end());
            sort(str.begin(),str.end());

            for(int j=0;j<vec.size();j++){
                ans[vec[j]] = str[j];
            }
        }

        return ans;
    }
};