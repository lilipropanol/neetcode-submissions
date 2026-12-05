class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int numOdds = 0;
        int numEvens = 1;
        int sum = 0;
        int totalOdds = 0;

        for (auto a : arr) {
            sum += a;
            
            if (sum % 2 == 0) {
                totalOdds += numOdds;
                numEvens++;
            }
            else {
                totalOdds += numEvens;
                numOdds++;
            }
        }

        return totalOdds;
    }
};