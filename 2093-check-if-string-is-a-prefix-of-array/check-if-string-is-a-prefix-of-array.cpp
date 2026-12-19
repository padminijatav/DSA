class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string sam="";
        for(string i:words){
            sam+=i;
            if(sam==s) return true;
        }
        return false;
    }
};