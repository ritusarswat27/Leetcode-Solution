class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        int lar = -1 , slar = -1;
        for(int i=0; i<n; i++) {
            if(isdigit(s[i]) == true) {
                if(lar == -1) {
                    lar = s[i] - '0';
                }
                else if(s[i] - '0' > lar) {
                    slar = lar;
                    lar = s[i] - '0';
                }
                else if(s[i] - '0' < lar && s[i] - '0' > slar) slar = s[i] - '0';
            }
        }
        return slar;    
    }
};