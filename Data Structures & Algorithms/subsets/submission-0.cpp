class Solution {
public:
    vector<vector<int>> out;
    

    void baller(vector<int>& n, int i, bool y, vector<int> sofar){
        if(i>=n.size()) return;
        vector<int> next = sofar;
        if(y){
            next.push_back(n[i]);
            out.push_back(next);
        }
        i++;
        baller(n, i, true, next);
        baller(n, i, false, next);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        out.reserve(std::pow(2, nums.size()));
        vector<int> passin = {};
        out.push_back(passin);
        baller(nums, 0, true, passin);
        baller(nums, 0, false, passin);
        return out;
    }
};
