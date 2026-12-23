class Solution {
public:
    vector<int> productExceptSelf(vector<int> &nums) {
        stack<int> tails;
        tails.push(1);
        int tmp = 1;

        for (int i = nums.size() - 1; i >= 1; i--) {
            tmp *= nums.at(i);
            tails.push(tmp);
        }

        vector<int> results;
        int head = 1;
        for (int j = 0; j <= nums.size() - 1; j++) {
            int tail = tails.top();
            tails.pop();
            results.push_back(head * tail);
            head *= nums.at(j);
        }

        return results;
    }
};