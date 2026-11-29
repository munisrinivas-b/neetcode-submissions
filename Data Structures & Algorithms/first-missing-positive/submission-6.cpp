class Solution {
   public:
    int firstMissingPositive(vector<int>& nums) {
        int nums_vec_len = nums.size();
        std::set<int> num_set(nums.begin(), nums.end());  // sorted set without dup

        // check for the last element present in the set
        // if it is < 1, return 1
        if (!num_set.empty()) {
            if (*num_set.rbegin() < 1) {
                return 1;
            } else if ((*num_set.rbegin() > 1) && (num_set.size() == 1)) {
                return 1;
            }
        }

        // Iterate over the set from the value >=1, and check if there is any  missing number,
        // compared to the previous value
        int prev_val =
            0;  // *num_set.lower_bound(1); //return the value from the set, whose value is >= 1

        for (auto itr = num_set.lower_bound(1); itr != num_set.end(); itr++) {
            if (prev_val == 0) {
                // first init
                prev_val = *num_set.lower_bound(1);
                
                if (prev_val > 1) {
                    return 1;
                }
                continue;
            }

            if (*itr != prev_val + 1) {
                if (*num_set.lower_bound(1) == 1)
                    return prev_val + 1;
                else
                    return 1;
            }

            prev_val = *itr;
        }

        // std::cout << "returning the +1\n";
        return prev_val + 1;
    }
};