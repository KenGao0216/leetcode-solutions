class Solution {
public:
    int flipLights(int n, int presses) {
        constexpr int N = 1001;
        vector<std::bitset<N>> buttons(4);
        for(int i = 1; i<=n; ++i) buttons[0].set(i);
        for(int i = 2; i<=n; i+=2) buttons[1].set(i);
        for(int i = 1; i<=n; i+=2) buttons[2].set(i);
        for(int i = 1; i<=n; i+=3) buttons[3].set(i);
        unordered_set<std::bitset<N>>s1 {0};
        for(int i = 0; i<presses; ++i){
            unordered_set<std::bitset<N>>s2;
            for(const auto& cur: s1)
                for(const auto& button: buttons) s2.insert(cur ^ button);
            swap(s1, s2);
        }
        return s1.size();

    }
};