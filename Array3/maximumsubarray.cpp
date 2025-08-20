// class Solution {
// public:
//     int maxSubArray(vector<int>& nums) {
//         int reslt = INT_MIN;
//         for (int i = 0; i < nums.size(); i++) {
//             int sum = 0;
//             for (int j = i; j < nums.size(); j++) {
//                 sum = sum + nums[j];
//                 reslt = max(reslt, sum);
//             }
//         }
//         return reslt;
//     }
// };
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int reslt = nums[0];
        int maxend=nums[0];
        for (int i = 1; i < nums.size(); i++) {
            maxend=max(maxend+nums[i],nums[i]);
                reslt = max(reslt, maxend);
            }
        return reslt;
    }
};