class Solution {
public:
    int flipLights(int n, int presses) {
        const int N = 1001;
        std::bitset<N> cur_state {0b0};
        vector<std::bitset<N>> buttons (5, 0b0);
        std::bitset<N> button_1 {0b0};
        std::bitset<N> button_2 {0b0};
        std::bitset<N> button_3 {0b0};
        std::bitset<N> button_4 {0b0};
        for(int i = 1; i<=n; ++i) buttons[1].set(i);
        for(int i = 2; i<=n; i+=2) buttons[2].set(i);
        for(int i = 1; i<=n; i+=2) buttons[3].set(i);
        for(int i = 1; i<=n; i+=3) buttons[4].set(i);
        std::queue<std::bitset<N>>q;
        q.push(cur_state);
        for(int i = 0; i<presses; ++i){
            unordered_set<std::bitset<N>>s;
            int q_size = q.size();
            while(q_size-- > 0){
                auto cur = q.front();
                q.pop();
                for(int j = 1; j<=4; ++j){
                    auto tmp = cur ^ buttons[j];
                    if(s.insert(tmp).second) q.push(tmp);
                }
                // auto cur_1 = (cur ^ button_1);
                // if(s.insert(cur_1).second) q.push(cur_1);
                // auto cur_2 = (cur ^ button_2);
                // if(s.insert(cur_2).second) q.push(cur_2);
                // auto cur_3 = (cur ^ button_3);
                // if(s.insert(cur_3).second) q.push(cur_3);
                // auto cur_4 = (cur ^ button_4);
                // if(s.insert(cur_4).second) q.push(cur_4);
            }
        }
        return q.size();

    }
};