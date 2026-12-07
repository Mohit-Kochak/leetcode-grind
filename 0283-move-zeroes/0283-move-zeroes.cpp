class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i,j,temp;
        i=0;
        j=0;
        while( i<nums.size() && nums[i]!=0 ){
            i++;
        }
        j=i+1;
        while(j<nums.size()){
            if(nums[j]!=0){
                nums[i]=nums[j];
                nums[j]=0;
                i++;
            }
            j++;
        }
    }
};