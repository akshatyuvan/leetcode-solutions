int majorityElement(int* nums, int numsSize) {
    int count=0;
    int target=0;
    for(int i=0;i<numsSize;i++){
        if(count==0){
            target=nums[i];
        }
        if(target==nums[i]){
            count++;
        }
        else{
            count--;
        }
    }
    return target;
}
