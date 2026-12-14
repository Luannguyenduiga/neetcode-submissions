class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> mang;
        for(int i=0; i<nums.size(); i++){
            if(mang.find(nums[i]) != mang.end()){
                return true;
            }
            mang.insert(nums[i]);
        }
        return false;
    }
};