class Solution {
private:
    double solve(double x, long long n) {
        if (n == 0) return 1.0;
        if (n == 1) return x;

        double res = solve(x, n / 2);

        if (n % 2 == 0) {
            return res * res;
        }
        return res * res * x;
    }

public:
    double myPow(double x, int n) {
        long long N = n;

        if (N < 0) {
            return 1.0 / solve(x, -N);
        }

        return solve(x, N);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna