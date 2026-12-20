class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n=nums.size();
        int small=nums[0];
        int large=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]<small){
                small=nums[i];
            }
            if(nums[i]>large){
                large=nums[i];
            }
        }
        while((small>0)&&(large>0)){
            if(small>large){
                small=small%large;
            }else{
                large=large%small;
            }
        }
        if(small==0){
            return large;
        }else{
            return small;
        }
        
    }
};