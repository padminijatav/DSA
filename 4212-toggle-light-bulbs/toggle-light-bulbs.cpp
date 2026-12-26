class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> freq;
        for(int i:bulbs){
            freq[i]++;
        }
        vector<int> res;
        for(int i=1;i<=100;i++){
            if(freq[i]%2!=0) res.push_back(i);
        }
        return res;
    }
};