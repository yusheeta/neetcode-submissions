class Solution {
public:
    bool isAnagram(string s, string t) {
        //if length differ they can't be anagram
        if (s.length()!= t.length()){
            return false;
        }
        // what ds/algo : sorting
        // sort the string alphabetically
        sort (s.begin(),s.end());
        sort (t.begin(),t.end());
        return s == t;
        
    }
};
