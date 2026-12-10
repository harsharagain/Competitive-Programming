class Solution {
public:
    double calculate(double x, long n) {
        if (n == 0)
            return 1;

        if (n % 2 == 0)
            return calculate(x * x, n / 2);
        else
            return x * calculate(x * x, n / 2);
    }

    double myPow(double x, int n) {
        if (n < 0)
            return 1 / calculate(x, -long(n));

        return calculate(x, (long)n);
    }
};
