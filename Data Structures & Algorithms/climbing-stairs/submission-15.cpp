class Solution {
public:
    int climbStairs(int n) {

        if (n <= 2) {
            return n;
        }

        int n_ways = 1;

        int a = 1, b = 1;
        for(int i = 0; i < n-1 ; i ++) {
            int tmp = a;
            a = b;
            b = b + tmp;
        }

        return b;
    }
};
