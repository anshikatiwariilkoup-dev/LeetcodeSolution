class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i, j;
        vector<vector<int>> res;
        auto two_sum = [&](auto it, int &now) {
            auto end_it = nums.end() - 1;
            int need = -now;
            while(it != end_it) {
                int sum = *end_it + *it;
                if(sum == need) {
                    res.push_back({now, *it, *end_it});
                    for(++it; it != end_it && *it == *(it - 1); ++it);
                    if(it != end_it)
                        for(--end_it; end_it != it && *end_it == *(end_it + 1); --end_it);
                } else if(sum < need) for(++it; it != end_it && *it == *(it - 1); ++it);
                else for(--end_it; end_it != it && *end_it == *(end_it + 1); --end_it);
            }
        };
        for(int k = 0; k < nums.size() - 2; ) {
            if(nums[k + 1] > -nums[k]) break;
            two_sum(nums.begin() + k + 1, nums[k]);
            for(++k; k < nums.size() - 2 && nums[k - 1] == nums[k]; ++k);
        }
        return res;
    }
};