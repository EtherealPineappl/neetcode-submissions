class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        unordered_set<int> numSet(nums.begin(),nums.end());
        int maxCount = 0;

        for (int n : numSet) {
            if (!numSet.contains(n - 1)) {
                int curCount = 1;
                while (numSet.contains(n + curCount)) {
                    curCount += 1;
                }

                (curCount > maxCount) ? maxCount = curCount : maxCount;
            }
        }

    

        return maxCount;

    }
};
