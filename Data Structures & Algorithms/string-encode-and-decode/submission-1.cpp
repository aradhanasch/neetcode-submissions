class Solution {
public:

    string encode(vector<string>& strs) {
        int n = strs.size();
        string st = "";
        for(int i = 0; i < n; i++) {
            int m = strs[i].length();
            for(int j = 0; j < m ; j++) {
                st += to_string(int(strs[i][j])) + "#";
            }
            st += ".";
        }
        return st;
    }

    vector<string> decode(string s) {
        int n = s.length();
        vector<string> ans;
        string str = "";
        for(int i = 0; i < n; i++) {
            string st = "";
            while(s[i] != '.' && s[i] != '#') {
                st += s[i];
                i++;
            }
            if(s[i] == '.') {
                ans.push_back(str);
                str = "";
            }
            else if(s[i] == '#')
                str += char(stoi(st));
        }
        return ans;
    }
};
