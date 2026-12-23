class Solution {
public:
    string convertToTitle(int columnNumber) {
        vector<char> columnTitle;
        while (columnNumber > 0) {
            int x = columnNumber % 26;
            if (x == 0) {
                x = 26;
            }
            char c = 64 + x;
            columnTitle.push_back(c);
            columnNumber = (columnNumber - 1) / 26;
        }

        string result(columnTitle.rbegin(), columnTitle.rend());
        return result;
    }
};