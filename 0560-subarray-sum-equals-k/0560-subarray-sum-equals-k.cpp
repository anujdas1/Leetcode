class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        freq[0] = 1;
        int currSum = 0, count = 0;
        for (int x : nums) {
            currSum += x;
            if (freq.count(currSum - k)) count += freq[currSum - k];
            freq[currSum]++;
        }
        return count;
    }
};