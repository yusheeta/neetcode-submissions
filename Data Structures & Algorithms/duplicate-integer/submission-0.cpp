class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        //Input
        //arr of nums
        unordered_set<int> seen;
        for (int num : nums){
            if (seen.count(num)) { // check if num is already in the set or not
                return true;
            }
            seen.insert(num); // add number in the set
        }
        return false;

        //what DS/algo:unordered set


        // we will store the element in set
        // check to see if there's a match

        // return true if an element appears twice
        
    }
};