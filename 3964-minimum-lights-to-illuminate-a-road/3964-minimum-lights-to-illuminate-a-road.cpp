class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>v(n);
        for(int i = 0; i < n; ++i){
            if(lights[i] > 0){
                int x = lights[i]*2+1;
                if(i-lights[i] < 0) {
                    x-=(lights[i] - i);
                    v[0] = x;
                }
                else v[i-lights[i]] = x;
            }
        }
        vector<int>w;
        int cnt = v[0];
        for(int i = 0; i<n; ++i){
            if(v[i] > 0) cnt = max(cnt, v[i]);
            if(cnt<=0) w.push_back(i);
            cnt--;
        }
        for(auto i:w)cout<<i<<" ";
        int sub = 0;
        for(int i = 1; i<w.size(); ++i){
            if(w[i] == w[i-1] + 1 && i< w.size()-1 && w[i] == w[i+1] -1) {
                sub+=2;
                i+=2;
            }
            else if(w[i] == w[i-1]+1) sub++;
        }
        return w.size() - sub;
    }
};


// 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
// 0 0 1 0 0 1 0 0 0 0 2 0 0 0 2 0 
// 0 3 0 0 3 0 0 0 5 0 0 0 5 0 0 0


// 0 7


// 0 1 2 3 4 5 6
//     3
