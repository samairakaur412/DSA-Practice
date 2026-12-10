class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
       int i,j,t;
       int k=0;
       for(i=nums.size()-1;i>=0;i--){
       if(nums[i]==val){
         for(j=i;j<nums.size()-1;j++){
            t=nums[j];
            nums[j]=nums[j+1];
            nums[j+1]=t;
         }
         k++;
       }
       } 
       return nums.size()-k;
    }
};