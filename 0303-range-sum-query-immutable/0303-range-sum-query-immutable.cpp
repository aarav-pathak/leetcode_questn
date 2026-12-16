class NumArray {
    vector<int>ans;
public:
    NumArray(vector<int>& v) {
        ans.resize(v.size()+1,0);
        for(int i=0;i<v.size();i++){
            ans[i+1]=ans[i]+v[i];
        }


        
    }
    
    int sumRange(int l, int r) {
        return ans[r+1]-ans[l];

        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */