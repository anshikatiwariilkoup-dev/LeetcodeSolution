class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastIndex;

        int left = 0;
        int maxi = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];

            if (lastIndex.count(c)) {
                left = max(left, lastIndex[c] + 1);
            }

            lastIndex[c] = right;

            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};
