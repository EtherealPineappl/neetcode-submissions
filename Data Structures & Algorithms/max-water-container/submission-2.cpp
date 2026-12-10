class Solution {
public:
    int maxArea(vector<int>& heights) {
        const int* left = heights.data();
        const int* right = heights.data() + heights.size() - 1;
        int max_w = 0;

        if (heights.size() == 2) {
            return min(heights[0], heights[1]);
        }

        while (left < right) {
            int height = std::min(*left, *right);
            int width = (right - heights.data()) - (left - heights.data());
        
            if (width * height > max_w) {
                max_w = width * height;
            }

            if (*left> *right) {
                right--;
            } else if (*right > *left) {
                left++;
            } else {
                left++;
                right--;
            }
        }

        return max_w;
    }
};
