class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> window_counts; // Tracks how many subarrays an element appears in

        // Slide a window of size k
        for (int i = 0; i <= n - k; ++i) {
            unordered_set<int> unique_in_subarray;
            for (int j = i; j < i + k; ++j) {
                unique_in_subarray.insert(nums[j]);
            }
            for (int val : unique_in_subarray) {
                window_counts[val]++;
            }
        }

        int result = -1;
        // Find the largest number that appeared in EXACTLY 1 subarray
        for (auto& [num, count] : window_counts) {
            if (count == 1) {
                result = max(result, num);
            }
        }

        return result;
    }
};
