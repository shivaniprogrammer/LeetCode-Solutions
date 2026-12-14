
class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();

        // Skip leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Check sign
        int sign = 1;

        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        // Build number
        long long num = 0;

        while (i < n && isdigit(s[i])) {
            int digit = s[i] - '0';

            // Check overflow
            if (num > INT_MAX / 10) {
                if (sign == 1) {
                    return INT_MAX;
                } else {
                    return INT_MIN;
                }
            }

            if (num == INT_MAX / 10) {
                if (sign == 1 && digit > 7) {
                    return INT_MAX;
                }

                if (sign == -1 && digit > 8) {
                    return INT_MIN;
                }
            }

            num = num * 10 + digit;
            i++;
        }

        // Apply sign
        if (sign == -1) {
            num = -num;
        }

        return (int)num;
    }
};
