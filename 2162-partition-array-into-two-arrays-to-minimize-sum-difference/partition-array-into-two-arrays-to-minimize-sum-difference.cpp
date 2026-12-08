class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n = nums.size() / 2;

        long long total = 0;
        for(int x : nums) {
            total += x;
        }

        // Split array into two halves
        vector<int> left(nums.begin(), nums.begin() + n);
        vector<int> right(nums.begin() + n, nums.end());

        // Group subset sums by number of elements selected
        vector<vector<long long>> L(n + 1), R(n + 1);

        // Generate all subset sums
        for(int mask = 0; mask < (1 << n); mask++) {
            long long sumL = 0, sumR = 0;
            int count = 0;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) {
                    sumL += left[i];
                    sumR += right[i];
                    count++;
                }
            }

            L[count].push_back(sumL);
            R[count].push_back(sumR);
        }

        // Sort right-side subset sums
        for(int i = 0; i <= n; i++) {
            sort(R[i].begin(), R[i].end());
        }

        long long ans = LLONG_MAX;

        // Combine left and right subset sums
        for(int k = 0; k <= n; k++) {
            for(long long x : L[k]) {

                // Need exactly n elements in total
                int need = n - k;

                // Find right sum closest to total/2 - x
                double target = total / 2.0 - x;

                auto it = lower_bound(
                    R[need].begin(),
                    R[need].end(),
                    target
                );

                // Check the first sum >= target
                if(it != R[need].end()) {
                    long long combined = x + *it;
                    ans = min(ans, abs(total - 2 * combined));
                }

                // Check the sum immediately before target
                if(it != R[need].begin()) {
                    --it;
                    long long combined = x + *it;
                    ans = min(ans, abs(total - 2 * combined));
                }
            }
        }

        return (int)ans;
    }
};