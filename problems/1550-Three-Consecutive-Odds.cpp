class Solution {
public:
    bool three_correct(vector<int>& arr, int i) {
        if(i < arr.size() && (i + 1) < arr.size() && (i + 2) < arr.size())
            return (arr[i] & 1) && (arr[i + 1] & 1) && (arr[i + 2] & 1);
        return false;
    }
    bool threeConsecutiveOdds(vector<int>& arr) {
       for(int i = 0; i < arr.size(); ++i) {
        if(three_correct(arr, i))
            return true;
       }
       return false;
    }
};