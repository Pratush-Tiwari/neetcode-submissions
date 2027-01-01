// class Solution {
// public:
//     vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
//         int n = points.size();
//         vector<pair<int,int>> vp;

//         for (int i = 0; i < n; i++) {
//             // to prevent integer overflow
//             long long x = points[i][0];
//             long long y = points[i][1];
//             vp.push_back({x * x + y * y, i});
//         }
//         sort(vp.begin(),vp.end());

//         vector<vector<int>> ans;
    
//         for(int i=0;i<k;i++){
//             ans.push_back(points[vp[i].second]);
//         }
//         return ans;
//     }
// };


class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<int,int>> pq;

        for (int i = 0; i < n; i++) {
            // to prevent integer overflow
            long long x = points[i][0];
            long long y = points[i][1];
            if(pq.size()<k){
                pq.push({x * x + y * y, i});
            }
            else{
                pq.push({x * x + y * y, i});
                pq.pop();
            }
        }

        vector<vector<int>> ans;
    
        for(int i=0;i<k;i++){
            vector<int> xy = points[pq.top().second];
            pq.pop();
            ans.push_back(xy);
        }
        return ans;
    }
};
