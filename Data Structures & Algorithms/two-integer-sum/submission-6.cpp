class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mappe;

        for(int i = 0; i < nums.size(); i++){
            int complement = target - nums[i];

            if(mappe.find(complement) != mappe.end()){
                return {mappe[complement], i};
            }

            mappe[nums[i]] = i;
        }

        return {};
    }
};