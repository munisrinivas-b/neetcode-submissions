class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int max_area = 0;

        int l = 0;
        int r = heights.size() - 1;

        while (l < r) {
            int width = r - l;
            int height = (heights[l] > heights[r]) ? heights[r] : heights[l];
            int area = width * height;

            // Inrease the low height pointer here, as its the one that makes the difference, for
            // example given two heighs low and high if we move the pointer corresponding to the
            // high height one, the total height depends on the lower height only, but if we move
            // the pointer corresponding to the lower  height one, then there is a chance that it
            // picks the next value or the previous max height ==> more explorability optiion
            if (area > max_area) {
                max_area = area;
            }

            if (heights[l] > heights[r]) {
                r--;
            } else {
                l++;
            }
        }

        return max_area;
    }
};
