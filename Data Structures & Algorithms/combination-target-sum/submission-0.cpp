class Solution {
public:
    void dfs(vector<int>& n, int t, int i, vector<int>& path, int sum, vector<vector<int>>& out){
        if(sum==t){
            out.push_back(path);
            return;
        }
        if(i>=n.size()) return;
        if(sum>t) return;
        path.push_back(n[i]);
        dfs(n, t, i, path, sum+n[i], out);
        path.pop_back();
        dfs(n, t, i+1, path, sum, out);
    }  

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> output;
        vector<int> path;
        dfs(nums, target, 0, path, 0, output);
        return output;
    }
};
