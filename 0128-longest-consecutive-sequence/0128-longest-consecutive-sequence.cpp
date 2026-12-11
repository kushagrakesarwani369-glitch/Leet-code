class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int count = 0;

        for (int x : s) {
            if (s.count(x - 1)) continue;   // not a start

            int t = 1;
            while (s.count(x + t)) t++;
            count = max(count, t);
        }
        return count;
    }
};