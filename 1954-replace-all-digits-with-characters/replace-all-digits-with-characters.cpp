class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i=i+2){
            int d=s[i]-'0';
            char c=s[i-1] + d;
            s[i]=c;
        }
        return s;
    }
};