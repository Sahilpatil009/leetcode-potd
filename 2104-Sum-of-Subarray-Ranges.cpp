class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // Store the accumulated range sum.
        long long answer = 0;

        // Choose every possible starting index.
        for (int start = 0; start < nums.size(); start++) {
            // Track extrema for the growing subarray.
            int minimum = nums[start];
            int maximum = nums[start];

            // Extend the current subarray to the right.
            for (int end = start+1; end < nums.size(); end++) {
                // Include the new value in both extrema.
                minimum = min(minimum, nums[end]);
                maximum = max(maximum, nums[end]);

                // Add the range of the current subarray.
                answer += (long long)maximum - minimum;
            }
        }

        // Return the sum after every pair is visited.
        return answer;
    }
};