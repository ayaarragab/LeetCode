class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum1 = 0, sum2 = 0;
        for(int i = 0; i < (int)nums.size(); ++i) {
            sum1 += nums[i];
        }
        for(int i = 0; i <= (int)nums.size(); ++i) {
            sum2 += i;
        }
        return sum2 - sum1;
    }
};