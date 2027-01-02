class Solution {
public:
    int secondHighest(string s) {
        int max_1 = -1;
        int max_2 = -1;
        for(int i=0; i<s.length(); i++){
            if(isdigit(s[i])){
                int num = s[i]-'0';
                if(num>max_1){
                    max_2=max_1;
                    max_1=num;
                } else if(num<max_1 && num>max_2){
                    max_2=num;
                }
            }
        }
        return max_2;
    }
};