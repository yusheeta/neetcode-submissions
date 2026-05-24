class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int,int> seen;
        for(int i=0;i<nums.size();i ++){
            int more = target - nums[i];
            if(seen.count(more)){
                return {seen[more], i};
            }
            seen[nums[i]] =i;
        }
    }
};
