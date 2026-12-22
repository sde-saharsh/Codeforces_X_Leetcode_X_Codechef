class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char,int> mpp;
        for(char c: s){
            mpp[c]++;
        }

        vector<int> freq;
        for(auto it: mpp){
            freq.push_back(it.second);
        }

        int n = freq.size();

        sort(freq.begin(),freq.end());
        int to_remove = n - k;

        int i = 0;
        int ans = 0;

        while(to_remove>0){
            ans += freq[i];
            i++;
            to_remove--;
        }
        return ans;
    }
};