class Solution {
    public:
        int duplicateNumbersXOR(vector<int>& nums) {
                long long seen = 0;
                        int result = 0;
                                for (int n : nums) {
                                            if (seen & (1LL << n)) result ^= n;
                                                        seen |= (1LL << n);
                                                                }
                                                                        return result;
                                                                            }
                                                                            };