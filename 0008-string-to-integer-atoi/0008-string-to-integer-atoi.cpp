class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.size();

        // 1. skip leading whitespace
        while (i < n && s[i] == ' ') i++;

        // 2. read the sign
        int sign = 1;
        if (i < n && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-') sign = -1;
            i++;
        }

        // 3. read digits (leading zeros contribute 0, so they are harmless)
        int result = 0;
        while (i < n && isdigit(s[i])) {
            int digit = s[i] - '0';

            // 4. overflow check before updating
            if (result > INT_MAX / 10 ||
               (result == INT_MAX / 10 && digit > 7))
                return sign == 1 ? INT_MAX : INT_MIN;

            result = result * 10 + digit;
            i++;
        }
        return result * sign;
    }
};