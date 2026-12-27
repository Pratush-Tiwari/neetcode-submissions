// class Solution {
// public:
//     int lastStoneWeight(vector<int>& stones) {

//         while(stones.size()>1){
//             sort(stones.begin(),stones.end());
//             int n=stones.size();
//             int last=stones[n-1];
//             int secondLast=stones[n-2];
//             if(last==secondLast) {
//                 stones.pop_back();
//                 stones.pop_back();
//             }
//             else{
//                 int elem=last-secondLast;
//                 stones.pop_back();
//                 stones.pop_back();
//                 stones.push_back(elem);
//             }
//         }

//         int a=stones.size();
//         if(a==0) return 0;
//         return stones[0];
//     }
// };

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n=stones.size();
        if(n==0) return 0;
        if(n==1) return stones[0];

        priority_queue<int> pq;
        for(int i=0;i<n;i++){
            pq.push(stones[i]);
        }

        while(pq.size()>1){
            int a=pq.top();
            pq.pop();
            int b=pq.top();
            pq.pop();
            if(a==b) {
                continue;
            }
            else{
                int elem=a-b;
                pq.push(elem);
            }
        }
        if(pq.empty()) return 0;
        return pq.top();
        
    }
};