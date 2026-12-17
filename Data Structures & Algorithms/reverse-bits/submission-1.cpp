class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        // get the last bit in a temp variable
        // right shift the n by 1
        // Rotation logic, not a reversal logic
        // Need to get mirrored output of input

        // get the lsb bits from the input
        // place it at 32-i th position in the output variable
        // shift right by 1 of the input

        // counting the number of times, I need to take lsb and copy it to
        // msb
       uint32_t res = 0;

        for(int i = 0 ; i < 32 ; i++) {
            int lsb = 1;    
            lsb = n & lsb; // fetches the LSB
            res = res | (lsb << (31-i));// put it in (32-i)th position

            n = n >> 1; // right shift to get the next lsb
        }

        return res;

    }
};
