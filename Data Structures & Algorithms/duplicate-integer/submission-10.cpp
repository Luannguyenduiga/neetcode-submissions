class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> mangso;
        for(int i=0; i<nums.size(); i++ ){
            if (mangso.count(nums[i])){
                return true;
            }
            mangso.insert(nums[i]);
        }
        return false;
    }
};