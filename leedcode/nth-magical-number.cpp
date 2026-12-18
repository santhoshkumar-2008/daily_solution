class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long A = a, B = b;
        const long long mod = 1000000007;
        
        // 1. Renamed variable to 'L' so it doesn't shadow std::lcm
        long long L = std::lcm(A, B);
        
        long long left = min(A, B);
        long long right = min(A, B) * n; // Safe because min(A, B) is already long long
        
        // 2. Changed '<=' to '<' so 'right = m' doesn't loop forever
        while (left < right) {
            long long m = left + (right - left) / 2;
            if ((m / A) + (m / B) - (m / L) < n) {
                left = m + 1;
            } else {
                right = m;
            }
        }
        
        return (int)(left % mod);
    }
};
