class Solution {
public:
    int countValidStrings(int n, int k) {
        long long mod = 1e9 + 7;
        long long a = 1, b = 1;
        for (int i = 0; i < k; i++) a = a * 26 % mod;
        for (int i = 0; i < n - k; i++) b = b * 25 % mod;
        return a * b % mod;
    }
};