class Solution {
   public:
    int climbStairs(int n) {
        vector<int> cache(n, -1);
        return dfs(cache, n, 0);
    }

    int dfs(vector<int>& cache, int n, int i) {
        // climbing from step 0 to step-n
        // i : represent the current step
        // n : goal step

        // Base condition - reached the goal condition
        if (i == n) {
            return 1;
        }

        // If the current step exceeds the given stair =? out of bounds,
        // return 0
        if (i > n) {
            return 0;
        }

        if(cache[i] == -1) {
            // cache is empty, fill the value
            cache[i] = dfs(cache, n, i+1) + dfs(cache, n, i+2);
        }

        return cache[i];


    }
};
