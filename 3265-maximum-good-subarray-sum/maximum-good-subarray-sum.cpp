
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        unordered_map<long long, long long> mp;

        long long prefixSum = 0;
        long long maxSum = LLONG_MIN;

        for (int x : nums) {

            // Check both possible starting values
            long long smaller = (long long)x - k;
            long long larger  = (long long)x + k;

            // Case 1: Starting element = x - k
            if (mp.count(smaller)) {
                maxSum = max(
                    maxSum,
                    prefixSum + x - mp[smaller]
                );
            }

            // Case 2: Starting element = x + k
            if (mp.count(larger)) {
                maxSum = max(
                    maxSum,
                    prefixSum + x - mp[larger]
                );
            }

            // Store minimum prefix sum for current value
            if (!mp.count(x)) {
                mp[x] = prefixSum;
            } else {
                mp[x] = min(mp[x], prefixSum);
            }

            // Include current element in prefix sum
            prefixSum += x;
        }

        return maxSum == LLONG_MIN ? 0 : maxSum;
    }
};
