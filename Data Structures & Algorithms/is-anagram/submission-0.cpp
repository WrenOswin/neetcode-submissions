class Solution {
public:
    bool isAnagram(string s, string t) {
        int arr[128] = {};
        if (s.size() != t.size()) return false;
        for(int i = 0; i < s.size(); i++){
            arr[s[i]]++;
        }
        for(int i = 0; i < t.size(); i++){
            if(arr[t[i]] == 0) return false;
            else
                arr[t[i]]--;
        }
        return true;
    }
};
