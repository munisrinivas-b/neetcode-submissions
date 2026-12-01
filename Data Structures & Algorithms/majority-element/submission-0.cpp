class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // key = num
        // value = count it appeared
        int len = nums.size();
        int len_threhold = len/2;
        std::unordered_map<int, int> count_map;

        for(int i = 0; i < len; i++) {
            count_map[nums[i]]++;

            if(count_map[nums[i]] > len_threhold)
                return nums[i];
        }

        return 0;
    }
};