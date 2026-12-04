class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n =nums.size();
        unordered_map<int,int>mp;
        for(auto num:nums){
            mp[num]++;
        }
        priority_queue<pair<int,int>>pq;
        for(auto p:mp){
            pq.push({p.second,p.first});
        }
        vector<int>ans;
        
        while(k){
            int ele=pq.top().second;
            pq.pop();
            ans.push_back(ele);
            k--;
        }
        return ans;
        
    }
};