class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int max_length = 0;
        const char* l = s.data();
        const char* r = s.data();

        for (size_t i = 0; i < s.length(); i++) {
            while(seen.contains(*r)) {
                seen.erase(*l);
                l++;
            }

            seen.insert(*r);
            max_length = max(max_length, static_cast<int>(r-l+1));
            r++;
        }

        return max_length;
    }
};
