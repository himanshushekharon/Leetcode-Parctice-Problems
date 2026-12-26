class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int b:bulbs){
            mp[b]++;
        }
        vector<int>ans;
        for(auto [a,b]:mp){
            if(b%2!=0){
                ans.push_back(a);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};