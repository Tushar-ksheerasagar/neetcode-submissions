class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int num:nums){
            mp[num]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto &it:mp){
            int element = it.first;
            int count = it.second;
            bucket[count].push_back(element);
        }
        vector<int> ans;
        for(int i = bucket.size()-1;i>=0;i--){
            for(int num:bucket[i]){
                ans.push_back(num);
                if(ans.size() == k){
                    return ans;
                }
            }
        }
        return ans;
    }
};
