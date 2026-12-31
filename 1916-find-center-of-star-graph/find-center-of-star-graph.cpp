class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> deg;
        for(vector<int> n:edges){
            deg[n[0]]++;
            deg[n[1]]++;
        }

        for(pair<int,int>n:deg){
            int node=n.first;
            int degree=n.second;

            if(degree==edges.size()) return node;
        }
        return -1;
    }
};