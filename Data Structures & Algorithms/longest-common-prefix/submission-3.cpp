class Solution {
   public:
    string longestCommonPrefix(vector<string>& strs) {
        // Take first string as reference, and compare all of the
        // other strigns first character
        string to_comp;
        string res;
        bool comp_flag = true;  // make this flag to false, if atlease one comparision doesnot match

        if (strs.size() == 1) return strs[0];

        if (!strs.empty()) to_comp = strs[0];
        strs.erase(strs.begin());  // remove the first element as it is the one required for the
                                   // comparision

        for (int i = 0; i < to_comp.size(); i++) {
            comp_flag = true;
            for (string& str : strs) {
                if (str[i] != to_comp[i]) {
                    // even if one element doesnot match, then return the
                    // partial array
                    comp_flag = false;
                    return res;
                }
            }

            res += to_comp[i];
        }

        return res;
    }
};