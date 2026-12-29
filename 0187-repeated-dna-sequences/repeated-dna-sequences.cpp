class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if(s.size()<=10){
            return {};
        }
        std::unordered_map<string,int> freq;
        std::vector<string> ans;

        for(int i=0;i<=s.size()-10;i++){
            string sub= s.substr(i,10);

            freq[sub]++;

            if(freq[sub]==2){
                ans.push_back(sub);
            }
        }
        return ans;
    }
};