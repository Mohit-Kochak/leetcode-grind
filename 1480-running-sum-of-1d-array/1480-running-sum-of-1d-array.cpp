class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int i,temp,sum;
        sum=nums[0];
        for(i=1;i<nums.size();i++){
            temp=nums[i];
            nums[i]=sum+nums[i];
            sum=sum+temp;

        }
        return nums;
        
    }
};