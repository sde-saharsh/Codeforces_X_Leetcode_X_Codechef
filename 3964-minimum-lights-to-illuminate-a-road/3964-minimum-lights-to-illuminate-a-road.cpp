class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> right_to_left(n,0);
        vector<int> left_to_right(n,0);
        
        int limit = 0;
        for(int i=0;i<n;i++){
            int cur = lights[i];
            limit = max(cur,limit);
            if(limit!=0){
                right_to_left[i] = 1;
                if(lights[i] == 0){
                    limit--;
                }
                else if(limit !=0 && limit > cur){
                    limit--;
                }
            }
            if(lights[i] > 0){
                right_to_left[i] = 1;
            }
        }

        limit = 0;
        for(int i=n-1;i>=0;i--){
            int cur = lights[i];
            limit = max(cur,limit);
            if(limit!=0){
                left_to_right[i] = 1;
                if(lights[i] == 0){
                    limit--;
                }
                else if(limit !=0 && limit > cur){
                    limit--;
                }
            }
            if(lights[i] > 0){
                left_to_right[i] = 1;
            }
        }

        vector<int> combined(n,0);
        for(int i=0;i<n;i++){
            if(left_to_right[i]==1 || right_to_left[i]==1){
                combined[i] = 1;
            }
        }

        limit = 0;
        int ans = 0;
        for(int i=0;i<n;i++){
            if(combined[i] == 0){
                limit++;
            }
            if(limit == 3){
                ans++;
                limit = 0;
            }
            if(limit > 0 && combined[i] == 1){
                ans++;
                limit = 0;
            }
        }
        cout<<limit<<endl;

        if(limit > 0){
            ans++;
        }
        return ans;
        
    }
};