class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(int i = 0; i < strs.size(); i++){
            result += to_string((int)strs[i].size());
            result += "#";
            result += strs[i];
        }
        cout << result << "\n";
        return result;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;
        string len;
        string payload;
        while(i < s.size()) {
            len = "";
            payload = "";

            //read number
            while(isdigit(s[i])) {
                len += s[i];
                i++;
            }
            //read #
            i++;
            //read string
            int beg = i;
            while(i - beg < stoi(len)) {
                payload += s[i];
                i++;
            }

            decoded.push_back(payload);
        }
        return decoded;
    }
};
