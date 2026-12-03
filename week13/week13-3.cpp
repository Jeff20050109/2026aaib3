class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        bool isNeg = false;
        if (N < 0) {
            isNeg = true;
            N = -N;
        }
        
        double ans = 1.0;
        while (N > 0) {
            if (N % 2 == 1) {
                ans *= x;
            }
            x *= x;
            N /= 2;
        }
        
        return isNeg ? 1.0 / ans : ans;
    }
};