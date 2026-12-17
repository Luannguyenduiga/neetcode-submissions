class Solution {
    public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> so;
        for(int i=0; i<nums.size(); i++){
            so[nums[i]] = i;
        } 
        for(int i=0; i<nums.size(); i++){
            int diff = target - nums[i];
            if(so.count(diff) && so[diff] != i){
                return {i, so[diff]};
            }
        }
        return {};
    }
};