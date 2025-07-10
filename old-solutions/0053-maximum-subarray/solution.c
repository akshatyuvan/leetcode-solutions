int maxSubArray(int* nums, int numsSize) {
    int maxsum=nums[0];
    int currentsum=nums[0];
    for(int i=1;i<numsSize;i++){
        if(currentsum<0){
            currentsum=nums[i];
        }
        else{
            currentsum+=nums[i];
        }
        if(maxsum<currentsum){
            maxsum=currentsum;
        }
    }
    return maxsum;
}
