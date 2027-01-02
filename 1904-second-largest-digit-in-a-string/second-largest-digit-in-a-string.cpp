class Solution {
public:
    int secondHighest(string s) {
        int lar =-1, slar= -1;
        for(int i =0; i< s.length(); i++){
            if(isalnum(s[i]) && (s[i] >=48 && s[i] <=57)){
                if(lar < s[i] -'0'){
                    slar =lar;
                }
                if(lar > s[i] -'0' && slar < s[i] -'0'){
                    slar = s[i] -'0';
                }
                lar = max(s[i] -'0', lar);
            }
        }
        return slar;
    }
};