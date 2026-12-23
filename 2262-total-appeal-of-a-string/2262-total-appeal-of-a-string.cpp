class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long ans = 0;
        for(size_t i = 0; i<s.length(); ++i){
            last[s[i]-'a'] = i;
            for(size_t j = 0; j<26; ++j){
                if(last[j] >=0) ans+= last[j] + 1;
            }
            
        }
        return ans;
    }
};
// abbca
//     |
//     4
// a last = 4
// b last = 2
// c last = 3
