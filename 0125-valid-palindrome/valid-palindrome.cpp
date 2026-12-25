class Solution {
public:
    bool isPalindrome(string s) {
        std::erase_if(s, [](unsigned char c) {
            return !std::isalnum(c);
        });
        for (char &c : s) {
            c = std::tolower(static_cast<unsigned char>(c));
        }
        int start=0;
        int end= s.size()-1;
        bool result;
        while(start<end){
            if(s[start]==s[end]){
                result=true;
            }
            else{
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};