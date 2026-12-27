class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++)mp[bulbs[i]]++;
        for(auto l:mp){
            if(l.second%2!=0)ans.push_back(l.first);
        }
        return ans;
    }
};