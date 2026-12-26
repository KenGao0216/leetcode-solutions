class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        for(const int bulb: bulbs) m[bulb]++;
        vector<int>ans;
        for(const auto [x,y]:m) if(y%2==1) ans.push_back(x);
        return ans;
    }
};