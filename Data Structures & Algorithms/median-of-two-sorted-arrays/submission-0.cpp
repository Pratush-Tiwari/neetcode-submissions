class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        int l=0;
        int r=0;

        vector<int> ans;
        while(l<n && r<m){
            if(nums1[l]<=nums2[r]) {
                ans.push_back(nums1[l]);
                l++;
            }
            else{
                ans.push_back(nums2[r]);
                r++;
            }
        }
        while(l<n){
            ans.push_back(nums1[l]);
            l++;
        }
        while(r<m){
            ans.push_back(nums2[r]);
            r++;
        }
        int z=ans.size();

        if(z%2==1){
            z=z/2;
            return ans[z];
        }
        else{
            int a=z/2;
            int b=a-1;
            double f = (static_cast<double>(ans[a]) + ans[b]) / 2.0;
            return f;
        }
        return 0;
    }
};
