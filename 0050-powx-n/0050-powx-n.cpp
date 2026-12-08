class Solution {
public:
    double myPow(double x, int n) {
        long  N = n; // Prevents overflow when n = INT_MIN
        if( N == 0) return 1;
        if(x == 0) return 0;
        if (N < 0) {
            x = 1 / x;
            N = -N;
        }
        
        double ans = 1; // Must be double to hold fractional values
        while (N > 0) {
            if (N % 2 == 1) {
                ans = ans * x;
            }
            x = x * x;
            N = N / 2; // Divide by 2 for binary exponentiation
        }
        return ans;
    }
};
