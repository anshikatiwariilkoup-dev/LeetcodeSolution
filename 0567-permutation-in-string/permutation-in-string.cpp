class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()){
            return false;
        }
        int count1[26]={};
        int count2[26]={};
        for(char c : s1){
            count1[c-'a']++;
        }
        for(int i = 0; i < s1.size(); i++) {
            count2[s2[i]-'a']++;
        }

        int left = 0;
        int right = s1.size();

        while(right <= s2.size()) {

            if(equal(count1, count1+26, count2)) {
                return true;
            }

            if(right == s2.size()) {
                break;
            }
            count2[s2[left]-'a']--;

            count2[s2[right]-'a']++;

            left++;
            right++;
        }
        return false;
    }
};