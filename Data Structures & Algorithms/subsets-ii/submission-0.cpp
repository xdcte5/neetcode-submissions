class Solution {
public:
    void s2(vector<int>& nums, vector<vector<int>>& out, vector<int>& sofar, int idx){
        if(idx>=nums.size()){
            if(!sofar.empty()) out.push_back(sofar);
            return;
        }
        sofar.push_back(nums[idx]);
        s2(nums, out, sofar, idx+1);
        sofar.pop_back();
        int skipidx=idx+1;
        if(idx<nums.size()-1) if(nums[idx+1]==nums[idx]){
            skipidx=nums.size();
            for(int i=idx; i<nums.size(); i++){
                if(nums[i] != nums[idx]){
                    skipidx = i;
                    break;
                }
            }
        };
        s2(nums, out, sofar, skipidx);
    } 

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> output = {{}};
        vector<int> sofar;
        s2(nums, output, sofar, 0);
        return output;
    }
};
