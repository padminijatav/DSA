class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> freq;
        for(string s:arr) freq[s]++;

        string ans="";
        for(int i=0;i<arr.size();i++){
            if(freq[arr[i]]==1){
                ans=arr[i];
                k--;
            }
            if(k==0) return ans;
        }
        return k==0?ans:"";
    }
};