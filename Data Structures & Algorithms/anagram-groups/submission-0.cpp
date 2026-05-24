class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramMap;
        for (const string& word : strs) { // go through each word in the list
            string sortedWord = word; //make the copy of the word
            sort(sortedWord.begin(), sortedWord.end());  // Sort its letters alphabetically.
            anagramMap[sortedWord].push_back(word);      // Put the original word into the box labeled with the sorted word.
        }
        // create a list to hold all the groups of anagrams
        vector<vector<string>> result;
        for (auto& pair : anagramMap) { //Go through each box in the magic map.
            result.push_back(pair.second);  // Go through each box in the magic map.
        }
        return result; //give back the final list of anagram groups
    }
};
