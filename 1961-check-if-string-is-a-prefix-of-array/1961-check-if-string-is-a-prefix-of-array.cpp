class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size(), i = 0;
        string t = "";
        while(i<n && t.length() < s.length()) {
            t+=words[i];
            ++i;
        }
        if(t!=s) return false;
        return true;
    }
};