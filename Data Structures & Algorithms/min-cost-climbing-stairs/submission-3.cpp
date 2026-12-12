class Solution {
   public:
    int minCostClimbingStairs(vector<int>& cost) {
        int arr_size = cost.size();
        int res = 0;
        vector<int> cache(arr_size, -1);

        // start the branch with indexes 0 and 1
        int min_cost =
            std::min(dfs(cost, arr_size, 0, res, cache), dfs(cost, arr_size, 1, res, cache));

        return min_cost;
    }

    int dfs(vector<int>& cost, int& arr_size, int idx, int res, vector<int>& cache) {
        // res here refers to the variable that holds the least cost along the path (cumulative
        // value of the cost)
        if (idx >= arr_size) return 0;  // stop recusion

        if (cache[idx] != -1) return cache[idx];

        // branch out to the indexes +1 and +2
        int curr_branch_min_cost = std::min(dfs(cost, arr_size, idx + 1, res, cache),
                                            dfs(cost, arr_size, idx + 2, res, cache));

        int curr_cost = cost[idx];
        res = curr_cost + curr_branch_min_cost;  // cumulative cost as of noe
        cache[idx] = res;

        return res;
    }
};
