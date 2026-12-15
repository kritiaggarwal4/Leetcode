class Solution {
public:
  
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
              
                 if(land[i][j] ==1){
                      int r1 =i;
                int r2 =i;
                int c1 =j;
                int c2 = j;
                    
                    while(c2+1<m && land[i][c2+1] ==1)
                   c2++;
    
                    while(r2+1<n && land[r2+1][j] ==1){
                       r2++;
                    }
                   ans.push_back({r1, c1, r2, c2});
                   for(int i= r1; i<=r2;i++){
                    for(int j = c1; j<=c2;j++){
                        land[i][j] =0;
                    }
                   }
                 }
                
            }
        }
        return ans;
    }
};