class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle.size()>haystack.size()){
            return -1;
        }
        int left=0;
        int right= needle.size();

        while(left<right && right<=haystack.size()){
            string str="";
            for(int i=left; i<right;i++){
                str+=haystack[i];
            }
            if(str==needle){
                return left;
            }
            left++;
            right++;
        }
        return -1;
    }
};