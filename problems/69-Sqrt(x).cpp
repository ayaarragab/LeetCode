class Solution {
public:
    int my_square_root(int x, double ebs = 1e-9) {
        double start = 0, end = 65536, num = end;
        while(fabs(end - start) > ebs) {
            double mid = start + (end - start) / 2;
            if (mid * mid > x)
                end = mid;
            else
                start = mid;
        }
        return static_cast<int>(start);
    }
    int mySqrt(int x) {
        return my_square_root(x);
    }
};