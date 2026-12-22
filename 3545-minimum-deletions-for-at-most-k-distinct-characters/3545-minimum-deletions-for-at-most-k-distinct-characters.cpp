class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        for(char &c: s) v[c-'a']++;
        sort(v.begin(), v.end());
        //for(int i:v) cout<<i<<" ";
        int s_i = 0;
        while(s_i < 26 && v[s_i] == 0) s_i++;
        int ans = 0;
        while(s_i < 26 && (26 - s_i >k)) ans+=v[s_i++];
        return ans;
    }
};