class Solution {
public:
    int flipLights(int n, int presses) {
        const int N = 1001;
        std::bitset<N> cur_state {0b0};
        std::bitset<N> button_1 {0b0};
        std::bitset<N> button_2 {0b0};
        std::bitset<N> button_3 {0b0};
        std::bitset<N> button_4 {0b0};
        for(int i = 1; i<=n; ++i) button_1.set(i);
        for(int i = 2; i<=n; i+=2) button_2.set(i);
        for(int i = 1; i<=n; i+=2) button_3.set(i);
        for(int i = 1; i<=n; i+=3) button_4.set(i);
        std::queue<std::bitset<N>>q;
        q.push(cur_state);
        for(int i = 0; i<presses; ++i){
            unordered_set<std::bitset<N>>s;
            int q_size = q.size();
            while(q_size-- > 0){
                auto cur = q.front();
                q.pop();
                auto cur_1 = (cur ^ button_1);
                if(s.find(cur_1) == s.end()) {
                s.insert(cur_1);
                    q.push(cur_1);
                }
                auto cur_2 = (cur ^ button_2);
                if(s.find(cur_2)== s.end()){
                    s.insert(cur_2);
                    q.push(cur_2);
                }
                auto cur_3 = (cur ^ button_3);
                if(s.find(cur_3)== s.end()){
                    s.insert(cur_3);
                    q.push(cur_3);
                }
                auto cur_4 = (cur ^ button_4);
                if(s.find(cur_4)== s.end()){
                    s.insert(cur_4);
                    q.push(cur_4);
                }
            }
        }
        return q.size();

    }
};