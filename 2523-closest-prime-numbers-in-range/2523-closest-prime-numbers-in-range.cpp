class Solution {
public:
    bool isPrime(int num){
        if(num<2){
            return false;
        }
        for(int i=2; i*i<=num ;i++){
            if(num% i ==0){
                return false;
            }
        }
        return true;
    }
    vector<int> closestPrimes(int left, int right) {
        int prev =-1;
        int mini = INT_MAX;
        vector<int>ans = {-1, -1};
         for(int i= left; i<=right;i++){
            if(isPrime(i)){
                if(prev!=-1){
                    int diff = i-prev;
                    if(diff<mini){
                        mini = diff;
                        ans ={prev, i};
                    }
                }
                prev = i;
            }
         }
     return ans;
    }
};