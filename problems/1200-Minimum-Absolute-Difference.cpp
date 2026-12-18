class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(), arr.end());
  
        vector<vector<int>> vec;
        
        int min_abs_diff = INT_MAX;
        
        for(int i = 0; i < arr.size() - 1; ++i) {
            int diff = (arr[i + 1] - arr[i]);
            min_abs_diff = diff < min_abs_diff ? diff : min_abs_diff;
        }

        for(int i = 0; i < arr.size() - 1; ++i) {
            if((arr[i + 1] - arr[i]) == min_abs_diff)
                vec.push_back({ arr[i], arr[i + 1] });
        }
        return vec;
    }
};