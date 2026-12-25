class Solution {
public:

int triangleNumber(vector<int> &nums)
{
  int len = (int)nums.size();
  if (len < 2)
    return 0;
  int count = 0;
  sort(nums.begin(), nums.end());
  for (int i = 0; i < len; ++i)
  {
    for (int j = i + 1; j < len; ++j)
    {
      auto first_invalid_idx = lower_bound(nums.begin() + j + 1, nums.end(), nums[i] + nums[j]);
      
        count += first_invalid_idx - nums.begin() - j - 1;
    }
  }
  return count;
}
};