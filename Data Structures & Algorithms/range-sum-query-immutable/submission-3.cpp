class NumArray {
private:
    vector<int> m; // [index] = prefixSum

public:
    NumArray(vector<int>& nums) {
        m = nums;
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            m[i] = sum;
        }
    }
    
    int sumRange(int left, int right) {
        // check left < right ?
        if (left == 0) return m[right];
        else return m[right] - m[left-1];
    }
};



/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */