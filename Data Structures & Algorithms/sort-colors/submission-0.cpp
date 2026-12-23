class Solution {
public:
    void sortColors(vector<int>& nums) {
        int size = nums.size();
        int zero = 0, one = 0;
        for (int num: nums){
            switch (num){
                case 0:
                    zero++;
                    break;
                case 1:
                    one++;
                    break;
                default:
                    continue;
            }
        }

        nums.clear();
        for (int i = 0; i < size; i++){
            if (i < zero){
                nums.push_back(0);
            } else if (i < zero + one){
                nums.push_back(1);
            } else {
                nums.push_back(2);
            }
        }
    }
};