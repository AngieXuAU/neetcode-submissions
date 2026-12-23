// #include <vector>

// using namespace std;

class Solution {
  public:
    vector<int> sortArray(vector<int> &nums) {
        if (nums.size() == 1) {
            return nums;
        }

        if (nums.size() == 2) {
            // return if already ascending
            if (nums[0] <= nums[1]) {
                return nums;
            }
            // swap
            int tmp = nums[1];
            nums[1] = nums[0];
            nums[0] = tmp;
            return nums;
        }

        // split in half and sort then combine
        auto middle = nums.begin();
        for (int i = 0; i < nums.size() / 2; i++) {
            middle++;
        }

        vector<int> first(nums.begin(), middle);
        vector<int> second(middle, nums.end());

        sortArray(first);
        sortArray(second);

        nums.clear();

        auto increment = [&nums](int &index, vector<int> &arr) {
            nums.push_back(arr[index]);
            index++;
        };

        int i = 0, j = 0;
        while (i < first.size() || j < second.size()) {
            if (i >= first.size()) {
                increment(j, second);
                continue;
            } else if (j >= second.size()) {
                increment(i, first);
                continue;
            }

            // add the smaller value
            if (first[i] <= second[j]) {
                increment(i, first);
            } else {
                increment(j, second);
            }
        }

        return nums;
    }
};