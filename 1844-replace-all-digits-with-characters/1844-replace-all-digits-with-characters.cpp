class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i<s.length(); i+=2){
            int n = s[i]-'0';
            int c = s[i-1];
            char nc = (char)(c + n);
            //cout<<n<<" "<<c<<"\n";
            s[i] = nc;
        }
        return s;
    }
};