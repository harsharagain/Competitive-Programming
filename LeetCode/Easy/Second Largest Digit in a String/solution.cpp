class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second_largest = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int digit = c - '0';

                if (digit > largest) {
                    second_largest = largest;
                    largest = digit;
                } else if (digit > second_largest && digit != largest) {
                    second_largest = digit;
                }
            }
        }

        return second_largest;
    }
};
