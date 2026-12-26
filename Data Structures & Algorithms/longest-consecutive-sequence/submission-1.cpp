class Solution {
public:
    int longestConsecutive(vector<int> &nums) {
        if (nums.empty()) {
            return 0;
        }

        int longest = 1;
        unordered_set<int> all(nums.begin(), nums.end());

        for (int num : all) {
            if (!all.count(num - 1)) {
                int counter = 1;
                while (all.count(num + counter)) {
                    counter++;
                    all.erase(num + counter - 1);
                }
                longest = counter > longest ? counter : longest;
            }
        }

        return longest;
    }
};