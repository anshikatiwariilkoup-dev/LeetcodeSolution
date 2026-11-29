class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int diff= nums[0];
        int count=1;
        int k=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=diff){
                count++;
                diff= nums[i];
                nums[k]=diff;
                k++;
            }
        }
        return count;
    }
};