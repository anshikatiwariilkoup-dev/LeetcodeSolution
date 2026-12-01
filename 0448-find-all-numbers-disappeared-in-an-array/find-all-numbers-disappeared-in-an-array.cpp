class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n= nums.size();
        std::vector<int> freq(n+1);
        std::vector<int> result;
        for(int i : nums){
            freq[i]++;
        }
        for(int i=1;i<n+1;i++){
            if(freq[i]==0){
                result.push_back(i);
            }
        }

        return result;
    }
};