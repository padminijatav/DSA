class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int freq1=0,freq2=0,ans1=INT_MIN,ans2=INT_MIN;

        for(int i=0;i<n;i++){
            if(freq1==0 && ans2!=nums[i]){
                ans1=nums[i];
                freq1++;
            }else if(freq2==0 && ans1!=nums[i]){
                ans2=nums[i];
                freq2++;
            }else if(ans1==nums[i]) freq1++;
            else if(ans2==nums[i]) freq2++;
            else freq1--,freq2--;
        }

        vector<int> ans ;
        freq1=0,freq2=0;
        for(int i:nums){
            if(ans1==i) freq1++;
            if(ans2==i) freq2++;
        }

        if(freq1>(int)n/3) ans.push_back(ans1);

        if(freq2>(int)n/3 && ans1!=ans2) ans.push_back(ans2);
        
        return ans;
    }
};