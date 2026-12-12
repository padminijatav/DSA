class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n,0);
        int left=0,right=n-1;
        for(int i=n-1;i>=0;i--){
            long a=nums[left]*nums[left];
            long b=nums[right]*nums[right];
            if(a>b){
                res[i]=a;
                left++;
            }else{
                res[i]=b;
                right--;
            }
            if(left>right) break;
        }
        return res;
    }
};