class Solution {
public:
    string defangIPaddr(string address) {
        string sol;
        for(int i=0; i<address.length(); i++){
            if(address[i]=='.'){
                sol+="[.]";
                continue;
            }else{
            sol+=address[i];
            }
        }
        return sol;
    }
};