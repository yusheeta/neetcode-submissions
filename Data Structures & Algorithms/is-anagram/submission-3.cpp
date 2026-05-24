class Solution {
public:
    bool isAnagram(string s, string t) {
        //checl the length
        if(s.length() != t.length()){
            return false;
        }
        // step 1: Create 26 buckets for letters a-z [a - 97], initialize to 0
        vector<int> count(26,0);
        //step2
        for (int i =0;i<s.length();i++){
            count[s[i] - 'a']++;  // Add 1 for letter in s
            count[t[i] - 'a']--; // Subtract 1 for letter in t
        }
        //final step: check all counts are 0
        for (int check : count){
            if(check != 0){
                return false; // Letters don't match → not an anagram
            }   
        }
        return true;
    }
};
