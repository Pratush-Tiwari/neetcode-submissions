// class Solution {
// public:
//     vector<int> dailyTemperatures(vector<int>& temp) {
//         int n=temp.size();
//         vector<int> ans(n,0);

//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 if(temp[j]>temp[i]) {
//                     ans[i]=j-i;
//                     break;
//                 }
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n=temp.size();

        vector<int> ans(n,0);
        stack<pair<int,int>> st;

        for(int i=0;i<n;i++){
            if(st.empty() || st.top().first>=temp[i]){
                st.push({temp[i],i});
            }
            else{
                while(!st.empty() && st.top().first<temp[i]){
                    int a=st.top().first;
                    int b=st.top().second;
                    ans[b]=i-b;
                    st.pop();
                }
                st.push({temp[i],i});
            }
        }

        return ans;
        
    }
};
