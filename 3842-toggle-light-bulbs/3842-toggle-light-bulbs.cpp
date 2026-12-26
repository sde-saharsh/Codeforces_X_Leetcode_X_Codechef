class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int,int> mpp;

        for(int i=0;i<n;i++){
            mpp[bulbs[i]]++;
        }

        vector<int> ans;
        for(int i=0;i<n;i++){
            if(mpp[bulbs[i]]%2!=0){
                ans.push_back(bulbs[i]);
                mpp[bulbs[i]] = 0;
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
        
    }
};