class Solution {
public:
    int firstUniqChar(string s) {
        int n= s.size();
        int result=-1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(s[i]== s[j] and i!=j){
                    result=-1;
                    break;
                }
                else{
                    result=i;
                }
            }
            if(result==i){
                return result;
            }
        }

        return result;
    }
};