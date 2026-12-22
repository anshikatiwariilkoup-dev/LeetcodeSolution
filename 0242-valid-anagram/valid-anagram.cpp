class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<int,int>frequency;
        std::unordered_map<int,int>frequency2;
        for(char ch:s){
            frequency[ch]++;
        }
        for(char ch:t){
            frequency2[ch]++;
        }

        if(frequency==frequency2){
            return true;
        }
        else{
            return false;
        }
    }
};