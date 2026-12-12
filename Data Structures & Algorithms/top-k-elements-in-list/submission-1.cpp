class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++)
            mp[nums[i]]++;
        vector<int>v;
        for(auto it=mp.begin();it!=mp.end();it++)
            v.push_back(it->first);
        sort(v.begin(),v.end(),[&](int a,int b){
            return mp[a]>mp[b];
        });
        vector<int>ans;
        for(int i=0;i<k;i++)
            ans.push_back(v[i]);
        return ans;
    }
};
