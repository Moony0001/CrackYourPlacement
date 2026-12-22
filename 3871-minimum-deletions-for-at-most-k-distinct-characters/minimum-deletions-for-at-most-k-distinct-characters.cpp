class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);
        int cnt = 0;
        for(char c : s){
            if(mp[c-'a']==0){
                cnt++;
            }
            mp[c-'a']++;
        }
        if(cnt<=k) return 0;
        int t = cnt-k;
        sort(mp.begin(),mp.end());
        int i=0;
        int ans = 0;
        while(i<26){
            if(mp[i]==0){
                i++;
            }else if(t>0){
                t--;
                ans += mp[i];
                i++;
            }else{
                break;
            }
        }
        return ans;
    }
};