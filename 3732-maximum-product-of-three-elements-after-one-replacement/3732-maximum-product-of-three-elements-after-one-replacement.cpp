class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx=-1,smx=-1;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>mx){
                smx=mx;
                mx=abs(nums[i]);
            }
            else if(abs(nums[i])>smx){
                smx=abs(nums[i]);
            }
        }
        return mx*smx*100000;
    }
};