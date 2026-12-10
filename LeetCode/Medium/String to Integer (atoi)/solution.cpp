class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.size();
        bool isNeg = false;
        long long result = 0;

        while (i < n && s[i] == ' ') {
            i++;
        }

        if (i < n && s[i] == '-') {
            isNeg = true;
            i++;
        } else if (i < n && s[i] == '+') {
            i++;
        }

        while (i < n) {
            if (s[i] < '0' || s[i] > '9')
                break;

            result = result * 10 + (s[i] - '0');
            
            if (!isNeg && result > INT_MAX) return INT_MAX;
            if (isNeg && -result < INT_MIN) return INT_MIN;
            
            i++;
        }

        return isNeg ? -result : result;
    }
};
