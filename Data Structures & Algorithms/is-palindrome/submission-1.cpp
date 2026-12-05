class Solution {
public:
    bool isPalindrome(string s) {
        char* left = s.data();
        char* right = s.data() + s.length() - 1;

        while (left < right)
        {
            if (!std::isalnum(*left))
            {
                left++;
                continue;
            }

            if (!std::isalnum(*right))
            {
                right--;
                continue;
            }

            if (std::tolower(*right) != std::tolower(*left))
            {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};
