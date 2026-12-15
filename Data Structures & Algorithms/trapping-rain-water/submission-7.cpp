class Solution {
public:
    int trap(vector<int>& height) {
        const int* l = height.data();
        const int* r = height.data() + height.size() - 1;
        vector<int> prefix(height.size());
        vector<int> suffix(height.size());
        
        int max_l = 0;
        for (size_t i = 0; i < height.size(); i++) {
            max_l = max(max_l, height[i]);

            prefix[i] = max_l;
            l++;
        }

        int max_r = 0;
        for (int j = static_cast<int>(height.size()) - 1; j >= 0; j--) {
            max_r = max(max_r, height[j]);
            
            suffix[j] = max_r;
            r--;
        }
        
        int sum = 0;
        for (size_t i = 0; i < height.size(); i++) {
            int min_height = min(prefix[i], suffix[i]);
            if (min_height > height[i]) {
                sum += min_height - height[i];
            }
        }

        return sum;
    }
};
