class Solution {
public:
  bool possible(vector<int>& houses, vector<int>& heaters, int r) {
    int covered_houses = 0;
    for (int &h : heaters)
    {
      int left = h - r;
      int right = h + r;

      while (covered_houses < (int)houses.size() && (houses[covered_houses] >= left && houses[covered_houses] <= right))
        ++covered_houses;
    }
    
    return covered_houses == (int) houses.size();
  }

  int decide_max(vector<int>& houses, vector<int>& heaters) {
    int max_1 = *max_element(houses.begin(), houses.end());
    int max_2 = *max_element(heaters.begin(), heaters.end());
    return max_1 > max_2 ? max_1 : max_2;
  }
  int findRadius(vector<int>& houses, vector<int>& heaters) {
    sort(houses.begin(), houses.end());
    sort(heaters.begin(), heaters.end());
    int start = 0, end = decide_max(houses, heaters), min_distance = -1;
    
    while (start <= end)
    {
      int mid = start + (end - start) / 2;
      if (possible(houses, heaters, mid))
        end = mid - 1, min_distance = mid;
      else
        start = mid + 1;
    }
    return min_distance;
  }
};