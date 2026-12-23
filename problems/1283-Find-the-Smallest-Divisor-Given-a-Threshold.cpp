class Solution {
public:
int monotonic(vector<int> &nums, int divisor)
{
  int sum = 0;
  for (int i = 0; i < nums.size(); ++i)
    sum += ((nums[i] + divisor - 1) / divisor);
  return sum;
}
bool predicate(int sum, int threshold)
{
  return sum <= threshold;
}
int smallestDivisor(vector<int> &nums, int threshold)
{
  int end = *max_element(nums.begin(), nums.end());
  
  int start = 1, mid, divisor = end;
  while (start <= end)
  {
    mid = start + (end - start) / 2;
    if (predicate(monotonic(nums, mid), threshold))
      end = mid - 1, divisor = mid;
    else
      start = mid + 1;
  }
  return divisor;
}

};