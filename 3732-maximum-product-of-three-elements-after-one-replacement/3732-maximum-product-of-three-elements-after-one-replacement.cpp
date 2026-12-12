class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int maxa = 0;
        int maxb = 0;

        for(int i=0; i<nums.size(); i++){
            if(abs(nums[i])>abs(maxa)){
                maxb = maxa;
                maxa = nums[i];
            }
            else if(abs(nums[i])>abs(maxb))
                maxb = nums[i];
        }
        
        long long prod = 1LL*maxa*maxb;
        if(prod==0) return 0;
        else if(prod>0) return prod*100000;
        return prod*-100000;
    }
};