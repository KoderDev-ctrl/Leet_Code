class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int sum=0,count=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            sum = ((sum % k) + k) % k;
            if(mp.find(sum)!=mp.end()){
                count+=mp[sum];
            }
            mp[sum]++;
        }
        return count;
    }
};