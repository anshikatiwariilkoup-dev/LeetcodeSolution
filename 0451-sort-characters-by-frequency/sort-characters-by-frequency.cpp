class Solution {
public:
    string frequencySort(string s) {
        std::unordered_map<char,int> freq;

        for(char c : s){
            freq[c]++;
        }

        vector<pair<int, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {    // Sorting in descending order
            return a.second > b.second;
        });

        string result ="";
        for(int i=0; i<freq.size();i++){
            for(int j=0; j<v[i].second;j++){
                result+=v[i].first;
            }
        }
        return result;
    }
};