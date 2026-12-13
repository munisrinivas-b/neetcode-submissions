class Solution {
   public:
    vector<int> countBits(int n) {
        // result array
        std::vector<int> res(n + 1, 0);  // create a vec of size n+1 and fill with zeros
        res[0] = 0;
        if (n == 0) return res;

        res[1] = 1;

        int offset = 1;

        for (int i = 2; i <= n; i++) {
            if (offset * 2 == i) {
                offset = i;  // offset << 1
            }
            res[i] = 1 + res[i - offset];
        }

        return res;
    }
};
