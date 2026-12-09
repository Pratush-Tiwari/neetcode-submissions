// class Solution {
// public:
//     int minEatingSpeed(vector<int>& piles, int h) {
//         int maxi=0;
//         int ans=0;
//         int n=piles.size();

//         for(int i=0;i<n;i++){
//             maxi=max(maxi,piles[i]);
//         }
        
//         for(int i=1;i<=maxi;i++){
//             int poss=0;
//             int ho=0;
//             for(int j=0;j<n;j++){
//                 ho=ho+((piles[j]+i-1)/i);
//             }
//             if(ho<=h) {
//                 ans=i; 
//                 break;
//             }
//         }
//         return ans;
//     }
// };



class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi=0;
        int ans=0;
        int n=piles.size();

        for(int i=0;i<n;i++){
            maxi=max(maxi,piles[i]);
        }
        int l=1;
        int r=maxi;

        
        while(l<=r){
            int mid=(l+r)/2;
            long long ho=0;
            for(int j=0;j<n;j++){
                ho=ho+((piles[j]+mid-1LL)/mid);
            }
            if(ho<=h) {
                ans=mid; 
                r=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
};
