class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int,int> odds; // [countOfOdds] = freq;
        int total = 0;
        int sumOdds = 0;

        odds[0] = 1;
        for (auto n : nums) {
            if (n%2 != 0) sumOdds++;
            if (odds.find(sumOdds - k) != odds.end())
                total += odds[sumOdds-k];
            odds[sumOdds]++;
        }

        return total;
    }
};
