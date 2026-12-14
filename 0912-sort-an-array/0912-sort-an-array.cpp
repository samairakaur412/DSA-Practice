class Solution {
public:
void mergesort(vector<int>&nums,int low,int high){
   if(low>=high)
    return;
    int mid=(low+high)/2;
    mergesort(nums,low,mid);
    mergesort(nums,mid+1,high);
    merge(nums,low,high);

}
void merge(vector<int>&nums,int low,int high){
    vector<int>temp;
    int i,j;
    i=low;
    int mid=(low+high)/2;
    j=mid+1;
    while(i<=mid&&j<=high){
        if(nums[i]<nums[j]){
            temp.push_back(nums[i]);
            i++;
        }
        else{
             temp.push_back(nums[j]);
            j++;
        }
    }
        while(i<=mid){
            temp.push_back(nums[i]);
            i++; 
    }
    while(j<=high){
            temp.push_back(nums[j]);
            j++; 
    }

    for(int k=0;k<temp.size();k++){
        nums[low+k]=temp[k];
    }
}




    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums,0,nums.size()-1);
        return nums;}
    
};