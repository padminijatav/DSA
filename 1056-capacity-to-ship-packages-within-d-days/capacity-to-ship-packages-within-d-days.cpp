class Solution {
public:
    bool valid(vector<int>& weights,int n, int m,int mid){
        int day=1;
        int cap=0;
        for(int i=0;i<n;i++){
            if(weights[i]>mid) return false;

            if(cap+weights[i]<=mid) cap+=weights[i];
            else{
                day++;
                cap=weights[i];
            }
        }
        return day<=m?true:false;
    }
    int shipWithinDays(vector<int>& weights, int m) {
        int n =weights.size();
        if(n<m) return -1;
        int st=weights[0];
        int end;
        for(int i :weights) {
            end+=i;
            st=min(st,i);
        }
        int ans=-1;
        while(st<=end){
            int mid=st+(end-st)/2;

            if(valid(weights,n,m,mid)) {
                ans=mid;
                end=mid-1;
            }else st=mid+1;
        }
        return ans;
    }
};