#include<bits/stdc++.h>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map <string, vector<string>> strHash;
        vector<vector<string>> result;
        string bitHash = "";

        for(int i = 0; i < strs.size(); i++){
            bitHash = strs[i];
            sort(bitHash.begin(), bitHash.end());
            
            strHash[bitHash].push_back(strs[i]);
        }

        for(auto i = strHash.begin(); i !=  strHash.end(); i++){
            result.push_back(i -> second);
        }
        return result;
    }
};
