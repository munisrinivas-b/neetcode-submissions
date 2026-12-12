class Solution {
   public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        // if ((n == 0) || (n == 1)) return n;

        while (n > 0) {
            if ((n & 1) == 1) {
                // one at the LSB detected
                count++;
            }

            n = n >> 1;  // right shift the bits by 1
        }

        return count;
    }
};
