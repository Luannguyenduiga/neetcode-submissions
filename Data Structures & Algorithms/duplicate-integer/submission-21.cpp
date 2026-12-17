class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> so;
        for(int i=0; i<nums.size(); i++){
            if(so.count(nums[i])){
                return true;
            }
            so.insert(nums[i]);
        }
        return false;
    }
};