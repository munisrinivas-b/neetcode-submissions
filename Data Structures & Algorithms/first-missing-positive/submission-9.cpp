class Solution {
   public:
    int firstMissingPositive(vector<int>& nums) {
        // go through the array checking for the missing number, by guessing it

        std::set<int> nums_set(nums.begin(), nums.end()); // T : O(n logn), S : O(n)
        // start searching from 1
        int missing_val = 1; // S : O(1)
        // int new_missing_val = missing_val;

        if (!nums.empty()) {
            while (missing_val <= *nums_set.rbegin()) { // T : O(n)
                if (nums_set.find(missing_val) != nums_set.end()) { // T : O(log m)
                    // missing value exits, hence increase the missing_val
                    missing_val++;
                } else {
                    return missing_val;
                }
            }
        }

        return missing_val;
    }
};