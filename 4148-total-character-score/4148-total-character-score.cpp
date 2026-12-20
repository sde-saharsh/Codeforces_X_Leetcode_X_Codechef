class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        // length (limits) = length (chars)
        
        int n = limits.size();

        unordered_map<char,int> mpp;
        for(auto c : word){
            mpp[c]++;
        }

        int ans = 0;
        for(int i=0;i<n;i++){
            int limit = limits[i];
            char c = chars[i];
            ans += min(mpp[c],limit);
        }

        return ans;
    }
};