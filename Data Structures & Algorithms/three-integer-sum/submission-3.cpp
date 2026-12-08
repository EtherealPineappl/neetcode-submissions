class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> results;

        std::sort(nums.begin(), nums.end());

        
        for (size_t k = 0; k < nums.size() - 2; k ++) {
            if (k > 0 && nums[k] == nums[k - 1]) continue;

            int i = k + 1;
            int j = nums.size() - 1;

            while (i < j) {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum == 0) {
                    results.push_back({nums[k], nums[i], nums[j]});

                    i++;
                    while (i < j && nums[i] == nums[i - 1]) i++;
                    
                    j--;
                    while (j > i && nums[j] == nums[j + 1]) j--;
                        
                }

                if (sum < 0) {
                    i++;
                    
                } else if (sum > 0) {
                    j--;

                }
            }

        }

        return results;
    }
};
