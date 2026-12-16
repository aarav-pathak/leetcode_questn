class Solution {
public:
    int pivotIndex(vector<int>& v) {
        int n=v.size(),ts=0;
        for(int x:v)ts+=x;
        int ls=0;
        for(int i=0;i<n;i++){
            if(ls==ts-ls-v[i])return i;
            ls+=v[i];
        }
        return -1;
        
    }
};