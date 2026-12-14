class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1+str2!=str2+str1){
            return "";
        }
        int a=str1.size();
        int b=str2.size();
        while(b!=0){
            int rem=a%b;
            a=b;
            b=rem;
        }
        return str1.substr(0,a);
    }
};