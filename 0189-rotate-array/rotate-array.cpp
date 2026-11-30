class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        int temp;
        for(int i=0;i<nums.size()/2;i++){
            temp=nums[i];
            nums[i]=nums[nums.size()-1-i];
            nums[nums.size()-1-i]=temp;
        }
        for(int i=0;i<k/2;i++){
            temp=nums[i];
            nums[i]=nums[k-1-i];
            nums[k-1-i]=temp;
        }
        int start=k;
        int end=nums.size()-1;
        while (start<end ) {
            int temp = nums[start];
            nums[start] = nums[end];
            nums[end] = temp;
            start++;
            end--;
        }
    }
}; 