class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        if (N == 0) return 1.0;
        if (x == 0) return 0.0;
        
        // Pehle N ko positive banao, lekin x ko 1/x mat karo
        if (N < 0) {
            N = -N;
        }
        
        double ans = 1.0;
        while (N > 0) {
            if (N % 2 == 1) {
                ans = ans * x;
            }
            x = x * x;
            N = N / 2;
        }
        
        // Agar original n negative tha, toh aakhir mein 1.0 / ans return karo
        return (n < 0) ? (1.0 / ans) : ans;
    }
};
