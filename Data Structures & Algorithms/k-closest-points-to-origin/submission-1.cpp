class Solution {
public:
    static bool comp(pair<int,int> p1, pair<int,int> p2){
        return p1.first<p2.first;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        int n = points.size();
        vector<pair<int,int>> vp;

        for(int i=0;i<n;i++){
            int a = points[i][0]*points[i][0]+points[i][1]*points[i][1];
            vp.push_back({a,i});
        }

        sort(vp.begin(),vp.end(),comp);

        vector<vector<int>> ans;
    
        for(int i=0;i<k;i++){
            ans.push_back(points[vp[i].second]);
        }
        return ans;
    }
};
