#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool feasible(vector<int> &piles, int k, int h) {
        long hours_required = 0;
        for (int pile : piles) {
            hours_required += pile / k;
            if (pile % k != 0) {
                hours_required++;
            }

            if (hours_required > h) {
                return false;
            }
        }
        return (hours_required <= (long)h);
    }
    
    int getMax(vector<int> &vec) {
        int max = vec[0];
        for (int i = 1; i < vec.size(); i++) {
            if (vec[i] > max)
                max = vec[i];
        }
        return max;
    }

    int minEatingSpeed(vector<int> &piles, int h) {
        int min = 1;

        // sort(piles.begin(), piles.end(),
        //      [](const auto &a, const auto &b) { return a < b; });

        int max = getMax(piles);
        // int max = piles[piles.size() - 1];
        int mid;
        int min_feasible = max;

        while (min <= max) {
            mid = min + (max - min) / 2;

            // cout << "checking\tmin: " << min << "\tmax: " << max << "\tmid: " <<
            // mid
            //      << "\n";
            if (feasible(piles, mid, h)) {
                max = mid - 1;
                min_feasible = mid;
                // cout << mid << " feasible\n";
            } else {
                min = mid + 1;
            }
        }

        return min_feasible;
    }
};
