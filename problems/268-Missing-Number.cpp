class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int k = 0;
        for(int i = 0; i < (int)nums.size(); ++i) {
            if(nums[i] != k)
                return k;
            ++k;
        }
        return k;
    }
};