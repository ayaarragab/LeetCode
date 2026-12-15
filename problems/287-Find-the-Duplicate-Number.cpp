class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> freq_count;
        for(const int &num: nums)
            ++freq_count[num];
        
        for(const auto pair : freq_count) {
            if(pair.second > 1)
                return pair.first;
        }
        return -1;
    }
};