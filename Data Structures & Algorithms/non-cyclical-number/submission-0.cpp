class Solution {
public:
    int addition(int n){
        int sum=0;
        while(n>0){
            int a=n%10;
            n=n/10;
            sum+=a*a;
        }
        return sum;
    }
    bool isHappy(int n) {
        map<int,int> mp;
        while(n!=1){
            if(mp.count(n)>0) return false;
            mp[n]++;
            n=addition(n);
        }
        return true;
    }
};
