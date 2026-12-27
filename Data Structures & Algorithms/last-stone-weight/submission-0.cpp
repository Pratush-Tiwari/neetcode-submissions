class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        while(stones.size()>1){
            sort(stones.begin(),stones.end());
            int n=stones.size();
            int last=stones[n-1];
            int secondLast=stones[n-2];
            if(last==secondLast) {
                stones.pop_back();
                stones.pop_back();
            }
            else{
                int elem=last-secondLast;
                stones.pop_back();
                stones.pop_back();
                stones.push_back(elem);
            }
        }

        int a=stones.size();
        if(a==0) return 0;
        return stones[0];
    }
};
