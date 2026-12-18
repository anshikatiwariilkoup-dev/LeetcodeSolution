class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int frequency[26]={0};
        int frequency2[26]={0};
        std::vector<int> result;
        for(char c: p){
            frequency[c-'a']++;
        }
        int start=0;
        int end= p.size();
        while(end<=s.size()){
            for(int i=start;i<end;i++){
                frequency2[s[i]-'a']++;
            }
            if(std::equal(std::begin(frequency), std::end(frequency), std::begin(frequency2))){
                result.push_back(start); 
            }
            start++;
            end++;
            std::fill(std::begin(frequency2), std::end(frequency2), 0);
        }

        return result;

    }
};