class Solution {
public:
    int secondHighest(string s) {
        int ans = -1;
        int s_ans = -1;
        for(const char c: s) {
            if(isdigit(c)) {
                int x = c-'0';
                if(x>ans){
                    s_ans = ans;
                    ans = x;
                }
                else if(x > s_ans && x < ans) s_ans = x;
            }
        }
        return s_ans;
    }
};