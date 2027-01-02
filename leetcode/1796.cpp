class Solution {
public:
    int secondHighest(string s) {
        int n1 = -1, n2 = -1;
        for(int i = 0; i < s.length(); ++i){
            if(s[i] >= '0' && s[i] <= '9'){
                int tmp =  s[i] - '0';
                if(tmp > n1){
                    n2 = n1;
                    n1 = tmp;
                }else if(n1 > tmp){
                    if(tmp > n2)n2 = tmp;
                }
            }
        }
        return n2;
    }
};
