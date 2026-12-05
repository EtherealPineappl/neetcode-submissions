class Solution {
public:
    bool isPalindrome(const string& s) {
        const char* left = s.data();
        const char* right = s.data() + s.length() - 1;

        while (left < right)
        {
            if (!std::isalnum(static_cast<unsigned char>(*left)))
            {
                left++;
                continue;
            }

            if (!std::isalnum(static_cast<unsigned char>(*right)))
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
