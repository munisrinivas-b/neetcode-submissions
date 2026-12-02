class Solution {
   public:
    int majorityElement(vector<int>& nums) {
        // using the bit wise approach
        // size of int = 32 in all the modern compilers (32-bit/64-bit)

        // Create the bit mask for that particualr num
        // finally check for the all the bits, whose value count is  > n/2

        std::vector<int> bit_mask(32, 0);  // The total possible number of bits an int can have
        // set the bits correspondingly based on the incoming num

        int res = 0; //reconstruct the number from the bit_mask

        for (int& num : nums) {
            for (int i = 0; i < 32; i++) {
                // fill the bit_mask array
                // bit_mask[i] = (num >> i) & 1; // for one num
                bit_mask[i] += (num >> i) & 1; // for all the nums
            }
        }

        for(int i = 0; i < bit_mask.size(); i++) {
            // how do I pull the elements that are the hightest in the bits
            if (bit_mask[i] > nums.size()/2) {
                // this means it has appeared more then n/2 tomes
                res = res | (1 << i);
            }
        }

        return res;
    }
};