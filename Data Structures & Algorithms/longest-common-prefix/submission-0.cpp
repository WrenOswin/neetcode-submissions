class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int minLen = strs[0].length();
        int arraySize = strs.size();
        string result;
        int flag = 0;
        for(int i = 1; i < arraySize; i++){
            if(strs[i].length() < minLen)
                minLen = strs[i].length();
        }
        
        for(int i = 0; i < minLen ; i++){
            char currChar = strs[0][i];
            for(int j = 1; j < arraySize; j++){
                if(strs[j][i] != currChar)
                    flag = 1;       
            }
            if(flag)
                break;
            else
            {
                result.push_back(currChar);
            }
        }
        return result;
    }
};