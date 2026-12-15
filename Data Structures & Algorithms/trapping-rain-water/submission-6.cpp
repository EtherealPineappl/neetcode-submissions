class Solution {
public:
    int trap(vector<int>& height) {
        const int* l = height.data();
        const int* r = height.data() + height.size() - 1;
        vector<int> prefix(height.size());
        vector<int> suffix(height.size());
        
        int max_l = 0;
        for (size_t i = 0; i < height.size(); i++) {
            if(*l > max_l) max_l = *l;

            prefix[i] = max_l;
            l++;
        }

        int max_r = 0;
        for (int j = height.size() - 1; j > 0; j--) {
            if(*r > max_r) max_r = *r;
            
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
