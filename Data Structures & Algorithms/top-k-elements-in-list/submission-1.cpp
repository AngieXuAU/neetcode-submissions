#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> freqs;

        for (int num : nums) {
            freqs[num]++;
        }

        vector<pair<int, int>> tmp(freqs.begin(), freqs.end());

        sort(tmp.begin(), tmp.end(),
            [](const auto &a, const auto &b) { return a.second > b.second; });

        for (int i = 0; i < k; i++) {
            result.push_back(tmp[i].first);
        }

        return result;
    }
};