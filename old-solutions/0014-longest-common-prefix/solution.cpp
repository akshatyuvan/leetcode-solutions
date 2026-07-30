class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string ans = "";

        for (int i = 0; i < strs[0].size(); i++) {
            char c = strs[0][i];

            for (int j = 1; j < strs.size(); j++) {
                // Current string is shorter
                if (i >= strs[j].size())
                    return ans;

                // Mismatch found
                if (strs[j][i] != c)
                    return ans;
            }

            ans += c;
        }

        return ans;
    }
};
