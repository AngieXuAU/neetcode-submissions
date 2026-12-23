class Solution {
public:
    void reverseString(vector<char>& s) {
        int tail = s.size() - 1;
        int i = 0;

        while (i < tail) {
            swap(s.at(i), s.at(tail));
            i++;
            tail--;
        }
    }
};