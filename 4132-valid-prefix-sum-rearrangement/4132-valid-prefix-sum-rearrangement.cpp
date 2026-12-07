class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long sum = 0;
        sort(nums.begin(),nums.end());

        for(int i = 0;i<nums.size();i++){
            sum+= (long long ) nums[i];
            if(sum == k){
                bool find = false;
                int j = i;
                if(i == nums.size()-1) return {};
                while(j<nums.size()){
                    if(nums[i]!=nums[j]){
                        find = true;
                        break;
                    }
                    j++;
                }
                if(find){
                    swap(nums[i],nums[j]);
                }
                else {
                    if(nums[0]!=nums[i+1]) swap(nums[0],nums[i+1]);
                    else return {};
                }
                break;
            }
        }
        return nums;
    }
};