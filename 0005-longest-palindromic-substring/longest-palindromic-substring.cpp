class Solution {
public:
    string longestPalindrome(string s) {
        string result="";
        int max_len=1;
        for(int i=0;i<s.size();i++){
            int st=i,end=i;
            while(st>=0 && end<s.size() && s[st]==s[end]){
                st--;
                end++;
            }
            string temp=s.substr(st+1, end-st-1);
            if(temp.size()>result.size()) result=temp;

            st=i;
            end=i+1;
            while(st>=0 && end<s.size() && s[st]==s[end]){
                st--;
                end++;
            }
            temp=s.substr(st+1,end-st-1);
            if(temp.size()>result.size()){
                result=temp;
            }
        }
        return result;
    }
};