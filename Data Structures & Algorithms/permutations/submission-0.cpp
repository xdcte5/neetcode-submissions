class Solution {
public:
    void jingle(vector<int>& nums, vector<bool>& usage, vector<int>& things, int idx, vector<vector<int>>& out){
        if(idx>=nums.size()){
            out.push_back(things);
            return;
        }
        for(int j=0; j<nums.size(); j++){
            if(!usage[j]){
                things[idx]=nums[j];
                usage[j]=true;
                jingle(nums, usage, things, idx+1, out);
                things[idx]=0;
                usage[j]=false;
            }
        }

    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> output;
        vector<int> things(nums.size());
        vector<bool> usage(nums.size());
        jingle(nums, usage, things, 0, output);
        return output;
    }
};
