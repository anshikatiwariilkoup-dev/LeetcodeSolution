class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n= nums.size();
        int consecutive=0;
        int maxi=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                consecutive++;
            }
            else{
                consecutive=0;
            }
            if(consecutive>maxi){
                maxi= consecutive;
            }
        }

        return maxi;
    }
};