class Solution {
public:
    vector<int> twoSum(const vector<int>& numbers, int target) {
        const int* left = numbers.data();
        const int* right = numbers.data() + numbers.size() - 1;

        while(left < right) {
            int sum = *left + *right;

            if (sum == target) {
                return {static_cast<int>(left - numbers.data()) + 1, static_cast<int>(right - numbers.data()) + 1};
            }

            if (sum < target) {
                left++;
            } else if (sum > target) {
                right--;
            }

        }

    }
};
