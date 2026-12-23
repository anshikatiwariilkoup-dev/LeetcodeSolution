class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        std::unordered_map<char,int> freq1;
        std::unordered_map<char,int> freq2;
        bool result= true;
        for(char c: magazine){
            freq1[c]++;
        }

        for(char c: ransomNote){
            freq2[c]++;
        }
        for(const auto& [c,i]: freq2){
            if(i<= freq1[c]){
                result = true;
            }
            else{
                result= false;
                return result;
            }
        }
        return result;
    }
};