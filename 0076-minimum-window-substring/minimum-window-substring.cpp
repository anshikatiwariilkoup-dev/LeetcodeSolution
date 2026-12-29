class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) {
            return "";
        }

        unordered_map<char, int> tcount, freq;

        for (char c : t) {
            tcount[c]++;
        }

        int left = 0;
        int minLen = INT_MAX;
        int start = 0;
        int count = 0;

        for (int right = 0; right < s.size(); right++) {
            freq[s[right]]++;

            if (freq[s[right]] <= tcount[s[right]]) {
                count++;
            }

            while (count == t.size()) {

                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                freq[s[left]]--;

                if (freq[s[left]] < tcount[s[left]]) {
                    count--;
                }

                left++;
            }
        }

        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};