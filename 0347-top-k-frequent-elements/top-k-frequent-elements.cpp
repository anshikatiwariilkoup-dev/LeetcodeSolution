class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;

        for(int i: nums){
            freq[i]++;
        }
        vector<pair<int, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {    // Sorting in descending order
            return a.second > b.second;
        });

        vector<int> result;
        for(int i=0; i<k;i++){
            result.push_back(v[i].first);
        }
        return result;
    }
};