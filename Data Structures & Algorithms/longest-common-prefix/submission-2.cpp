class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res = "";
        int shortestLen = INT_MAX;
        for(int i = 0; i < strs.size(); i++) {
            shortestLen = min(shortestLen, (int)strs[i].size());
        }

        for(int i = 0; i < shortestLen; i++) {
            char curr = strs[0][i];
            int count = 0;
            for(int j = 0; j < strs.size(); j++) {
                if(strs[j][i] == curr)
                    count++;
            }
            if(count == strs.size()) {
                res += curr;
            } else {
                break;
            }
        }

        return res;
    }
};