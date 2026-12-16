class Solution {
public:
    int trap(vector<int>& height) {
        const int* l = height.data();
        const int* r = height.data() + height.size() - 1;
        int left_max = 0;
        int right_max = 0;
        int sum = 0;
        
        while (l < r) {
            left_max = std::max(left_max, *l);
            right_max = std::max(right_max, *r);

            if (left_max < right_max) {
                sum += left_max - *l;
                l++;
            } else {
                sum += right_max - *r;
                r--;
            }
                
        }

        return sum;
    }
};
