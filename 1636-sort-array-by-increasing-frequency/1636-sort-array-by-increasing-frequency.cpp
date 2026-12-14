class Solution {
public:
   struct Comparetor{
    bool operator()(pair<int,int> a,pair<int,int> b){
        if(a.first!=b.first){
            return a.first>b.first;
        }
        return a.second<b.second;
    }
   };
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(auto i : nums){
            mp[i]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,Comparetor> pq;
        for(auto ele : mp){
            int key=ele.first;
            int val=ele.second;
            pq.push({val,key});
        }
        vector<int> ans;
        while(!pq.empty()){
            int n=pq.top().first;
            for(int i=0;i<n;i++){
                ans.push_back(pq.top().second);
            }
            pq.pop();
        }
        return ans;
    }
};