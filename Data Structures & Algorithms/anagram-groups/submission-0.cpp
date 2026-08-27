#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (string str: strs){
            string sorted = str;
            sort(sorted.begin(), sorted.end());

            if (groups.contains(sorted)){
                groups[sorted].push_back(str);
            } else {
                groups[sorted] = {str};
            }
        }

        vector<vector<string>> result = {};
        for (const auto& [key, value]: groups){
            result.push_back(value);
        }

        return result;
    }
};
