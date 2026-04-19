// Problem: mirror distance of an integers
// Topic: math
// Diiff: easy


class Solution {
public:
    int mirrorDistance(int n) {
        int original = n;
        long long rev = 0;

        while(n > 0) {
            rev = rev * 10 + (n % 10);
            n /= 10;
        }
        return abs(original - (int)rev);
    }
};
