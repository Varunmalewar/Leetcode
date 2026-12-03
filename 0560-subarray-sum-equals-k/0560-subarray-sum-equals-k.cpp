class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int>prefixsum(nums.size());

        prefixsum[0] = nums[0];

        int count = 0;

        for(int i = 1; i < nums.size() ; i++){
            prefixsum[i] = prefixsum[i-1] + nums[i];
        }

        unordered_map<int,int>m;
      

        for(int i = 0;i < nums.size(); i++){
            int val = prefixsum[i] - k;
            
            if(prefixsum[i] == k) count++;
            if(m.find(val) != m.end()){
                count += m[val];
            }
            if(m.find(prefixsum[i]) == m.end()){
                m[prefixsum[i]] = 0;
            }
            m[prefixsum[i]]++;

        }
        return count;
        
    }
};