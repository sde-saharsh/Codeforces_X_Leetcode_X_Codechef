class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int res = INT_MIN;
        int pref = 0;
        int suff = 0;

        for(int i=0;i<n;i++){
            if(pref ==0 ) pref =1;
            if(suff==0) suff = 1;

            pref = pref * nums[i];
            suff = suff * nums[n-i-1];

            res = max(res,max(pref,suff));

        }

        return res;

    }
};