class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int>pre(n,1);
        pre[0]=nums[0];

        for(int i =1 ; i<n;i++){
            pre[i] = pre[i-1]*nums[i];
        }

        long long prd = 1;
        vector<int>ans(n,0);

        for(int i = n-1;i>0;i--)
        {
            ans[i] = prd * pre[i-1];
            prd *=nums[i];
        }
        ans[0]=prd;
        return ans;



    }
};
