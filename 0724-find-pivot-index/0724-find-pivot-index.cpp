class Solution {
public:
    int pivotIndex(vector<int>& v) {
        int n=v.size();
        for(int i=0;i<n;i++){
        int ls=0,rs=0;
            for(int j=0;j<i;j++){
                ls+=v[j];

            }
            for(int j=i+1;j<n;j++){
                rs+=v[j];
            }

            if(ls==rs)return i;
        }
        return -1;
        
    }
};