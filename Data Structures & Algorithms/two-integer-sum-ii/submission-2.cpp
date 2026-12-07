class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        const int* left = numbers.data();
        const int* right = numbers.data() + numbers.size() - 1;

        while(target != *right + *left) {
            int sum = *left + *right;

            if (sum < target) {
                left++;
            } else if (sum > target) {
                right--;
            }

        }

        vector<int> result = {static_cast<int>(left - numbers.data()) + 1, static_cast<int>(right - numbers.data()) + 1};
        return result;
    }
};
