class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        std::unordered_set<int> noduplicate(nums.begin(),nums.end());
        if(nums.size()==noduplicate.size()){
            return false;
        }
        else{
            return true;
        }
    }
};