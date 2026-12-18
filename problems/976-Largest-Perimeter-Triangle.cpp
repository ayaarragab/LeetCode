class Solution {
public:
    bool is_valid(int a, int b, int c) {
        return (a + b > c) && (a + c > b) && (b + a > c) && (b + c > a) && (c + a > b);
    }
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int p = 0;
        int sz = nums.size();
        for(int i = 0; i < sz - 2; ++i) {
            if(i + 1 < sz && i + 2 < nums.size() && is_valid(nums[i], nums[i + 1], nums[i + 2])) {
                int perimeter = nums[i] + nums[i + 1] + nums[i + 2];
                p = perimeter > p ? perimeter : p;
            }
        }
        return p;
    }
};