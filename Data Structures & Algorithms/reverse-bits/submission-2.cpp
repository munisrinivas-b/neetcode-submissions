class Solution {
public:
    uint32_t reverseBits(uint32_t n) {

       uint32_t res = 0;

        for(int i = 0 ; i < 32 ; i++) {
            int lsb = 1;    
            lsb = n & lsb; 
            res = res | (lsb << (31-i));

            n = n >> 1;
        }

        return res;

    }
};
