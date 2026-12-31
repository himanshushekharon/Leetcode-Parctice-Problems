class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string ,int>mp;
        for(string s:arr){
            mp[s]++;
        }
        string str="";
        for(string s:arr){
            if(k==0) break;
            if(mp[s]==1){
                str=s;
                k--;
            }
        }
        if(k!=0) return "";
        return str;
    }
};