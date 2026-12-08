class Solution {
public:
    int divide(int dividend, int divisor) {
        int sign = 1;
        long long a = dividend;
        long long b = divisor;
        long long result = 0;

        if (a < 0)
        {
            sign = -sign;
            a = -a;
        }

        if (b < 0)
        {
            sign = -sign;
            b = -b;
        }

        while (a >= b)
        {
            long long temp = b;
            long long count = 1;

            while ((temp << 1) <= a)
            {
                temp = temp << 1;
                count = count << 1;
            }

            a = a - temp;
            result = result + count;
        }

        if (sign < 0)
        {
            result = -result;
        }

        if (result > 2147483647)
        {
            return 2147483647;
        }

        if (result < -2147483648LL)
        {
            return -2147483648LL;
        }

        return (int)result;
    }
};