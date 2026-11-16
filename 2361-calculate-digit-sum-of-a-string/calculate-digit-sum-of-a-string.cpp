class Solution {
public:
    string digitSum(string s, int k) {
        
        while(s.size()>k){
            string ans="";
            int n=s.size();
            for(int i=0;i<n;i+=k){
                int v=0;
                for(int j=i;j<min(k+i,n);j++){
                    v+=s[j]-'0';
                }
                ans.append(to_string(v));
            }
            s=ans;
        }
        return s;
    }
};