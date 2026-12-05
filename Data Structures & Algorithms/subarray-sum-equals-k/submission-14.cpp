class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // declare unordered map, will contain as inex the sum and as value the count
        // always add m[0] = 1

        unordered_map<int,int> m;
        m[0] = 1;
        int sum = 0;
        int count = 0;

        for (const int& n : nums) { // hwy did u do this?
            sum += n;

            if (m.find(sum - k) != m.end()) count += m[sum - k];

            m[sum]++;
        }

        return count;   
    }
};