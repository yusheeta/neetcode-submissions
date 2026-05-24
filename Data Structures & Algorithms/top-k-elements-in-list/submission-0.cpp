class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int n : nums){
            freq[n]++;
        }
        vector<pair<int,int>> arr;
         for(auto &it : freq){
            arr.push_back({it.first, it.second});
        }
        //sort and use lambda rule
        sort(arr.begin(), arr.end(), [](pair<int,int> a, pair<int,int> b){
            return a.second > b.second;
        });

        vector<int> result;

        for(int i = 0; i < k; i++){
            result.push_back(arr[i].first);
        }

        return result;
    }
};
