class NumArray {
public:
    vector<int> bit, nums;
    int n;

    NumArray(vector<int>& arr) {
        n = arr.size();
        nums = arr;
        bit.resize(n + 1, 0);

        for (int i = 0; i < n; i++)
            add(i + 1, nums[i]);
    }

    void add(int index, int val) {
        while (index <= n) {
            bit[index] += val;
            index += index & (-index);
        }
    }

    int sum(int index) {
        int ans = 0;
        while (index > 0) {
            ans += bit[index];
            index -= index & (-index);
        }
        return ans;
    }

    void update(int index, int val) {
        add(index + 1, val - nums[index]);
        nums[index] = val;
    }

    int sumRange(int left, int right) {
        return sum(right + 1) - sum(left);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */