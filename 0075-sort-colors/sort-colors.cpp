class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n= nums.size();
        int indx=0;
        for(int i=0;i<=2;i++){
            for(int j=0;j<n;j++){
                if(nums[j]==i){
                    if(j==indx){
                        indx++;
                        continue;
                    }
                    int temp= nums[indx];
                    nums[indx]= nums[j];
                    nums[j]= temp;
                    indx++;
                }
            }
        }
    }
};