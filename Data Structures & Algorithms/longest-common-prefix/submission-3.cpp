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
            int flag = 0;
            for(int j = 0; j < strs.size(); j++) {
                if(strs[j][i] != curr){
                    flag = 1;
                    break;
                }
            }
            if(flag)
                break;
            else 
                res += curr;
        }

        return res;
    }
};