class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen; // num -> index

        for (int i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];

            // If complement is already in map, we found our answer
            if (seen.find(complement) != seen.end()) {
                return {seen[complement], i};
            }

            // Otherwise, store current number and its index
            seen[nums[i]] = i;
        }

        // The problem guarantees one solution, so we never reach here
        return {};
    }
};