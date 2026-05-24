class Solution {
public:

    bool isAnagram(string a, string b){
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        return a == b;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<vector<string>> result;
        vector<bool> used(strs.size(), false);

        for(int i = 0; i < strs.size(); i++){

            if(used[i]) continue;

            vector<string> group;
            group.push_back(strs[i]);
            used[i] = true;

            for(int j = i + 1; j < strs.size(); j++){

                if(!used[j] && isAnagram(strs[i], strs[j])){
                    group.push_back(strs[j]);
                    used[j] = true;
                }
            }

            result.push_back(group);
        }

        return result;
    }
};