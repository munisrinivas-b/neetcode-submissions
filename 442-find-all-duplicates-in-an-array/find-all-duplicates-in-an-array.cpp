class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());

        vector<int> res;

        for(int i=1; i<nums.size(); i++) {
            if(nums[i] == nums[i-1]) {
                if(std::find(res.begin(), res.end(), nums[i]) == res.end()) {
                    res.push_back(nums[i]);
                }
            }
        }

        return res;
    }
};