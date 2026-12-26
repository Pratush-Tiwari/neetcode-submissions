// class Solution {
// public:
//     int findDuplicate(vector<int>& nums) {
//         int n=nums.size();
//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 if(nums[i]==nums[j]) return nums[i];
//             }
//         }
//         return -1;
//     }
// };


// class Solution {
// public:
//     int findDuplicate(vector<int>& nums) {
//         int n=nums.size();
//         sort(nums.begin(),nums.end());
//         for(int i=0;i<n-1;i++){
//             if(nums[i]==nums[i+1]) return nums[i];
//         }
//         return -1;
//     }
// };


class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            if(mp.count(nums[i])) return nums[i];
            mp[nums[i]]++;
        }
        return -1;
    }
};

