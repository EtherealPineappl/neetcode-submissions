class Solution {
public:
    bool isPalindrome(string s) {
        std::string cleanedString, reversedString;

        for (char c : s) {
            if(std::isalpha(c) || std::isdigit(c)) {
            cleanedString += std::tolower(c);
            }
            
        }

        reversedString = cleanedString;
        std::reverse(reversedString.begin(), reversedString.end());
        return reversedString == cleanedString;
    }
};
