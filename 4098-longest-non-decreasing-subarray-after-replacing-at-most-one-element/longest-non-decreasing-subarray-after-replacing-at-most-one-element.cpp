class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        vector<pair<int,int>> g;
        int i = 0;
        int j = 0;
        int n = nums.size();
        int ans = INT_MIN;
        while(j<n-1){
            if(nums[j]<=nums[j+1]){
                j++;
            }else{
                int temp = (j-i+1);
                ans = max(ans, temp);
                g.push_back({i,j});
                j++;
                i=j;
            }
        }
        int tem = (j-i+1);
        ans = max(ans,tem);
        g.push_back({i,j});
        ans = min(ans+1, n);
        int m = g.size();
        for(int i=0;i<m-1;i++){
            auto p1 = g[i];
            auto p2 = g[i+1];
            int l1 = p1.second-p1.first+1;
            int l2 = p2.second-p2.first+1;

            int i1 = p1.second;
            int i2 = p2.first;
            int flag1 = 0;
            int flag2 = 0;
            if(l1 == 1 || nums[i1-1] <= nums[i2]){
                flag1 = 1;
            }
            if(l2 == 1 || (i2+1<n && nums[i1] <= nums[i2+1])){
                flag2 = 1;
            }

            if(flag1||flag2){
                ans = max(ans, (l1+l2));
            }
        }
        return ans;
    }
};