class Solution {
public:
 
    vector<int> closestPrimes(int left, int right) {
    vector<bool>prime(right+1, true);
    prime[0] = false;
    prime[1] = false;
    for(int i=2; i*i<=right;i++){
        if(prime[i]){
            for(int j= i*i; j<=right; j+=i){
                prime[j] = false;
            }
        }
    }
    int prev = -1;
    int mini = INT_MAX;
    vector<int>ans= {-1, -1};
    for(int i = left; i<=right;i++){
        if(prime[i]){
            if(prev !=-1 && i-prev <mini){
                mini = i-prev;
                ans = {prev, i};
            }
            prev =i;
        }
    }
    return ans;
    }
};