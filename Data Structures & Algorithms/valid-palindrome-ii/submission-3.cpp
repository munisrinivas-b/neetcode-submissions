class Solution {
   public:
    bool validPalindrome(string s) {
        if (s.size() == 1) return true;

        int i = 0;
        int j = s.size() - 1;

        while (i < j) {
            if (s[i] == s[j]) {
                i++;
                j--;
            } else {
                // Check for the second hit, if one of them returns true,
                // then there exists a solution, else no solution by 
                // deleting one element alone
                bool i_next = is_palindrom(s, i + 1, j);
                bool j_prev = is_palindrom(s, i, j - 1);

                return i_next || j_prev;
            }
        }
        return true;
    }

    bool is_palindrom(string& s, int i, int j) {
        while (i < j) {
            if (s[i] == s[j]) {
                i++;
                j--;
            } else {
                return false;
            }
        }
        return true;
    }
};