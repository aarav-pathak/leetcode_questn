class Solution {
public:
    vector<int> runningSum(vector<int>& v) {
        int n=v.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            int s=0;
            for(int j=0;j<=i;j++){
                s+=v[j];

            }
            ans[i]=s;
        }
        return ans;
        
    }
};