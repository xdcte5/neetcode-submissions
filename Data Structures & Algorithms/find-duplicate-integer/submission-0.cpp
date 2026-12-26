class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        std::vector<int> nv;
        nv.reserve(nums.size());
        for (int i : nums){
            if(nv[i]==1) return i;
            nv[i]=1;
        }
        return 0;
    }
};
