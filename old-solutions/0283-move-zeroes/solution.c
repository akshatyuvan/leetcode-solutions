void moveZeroes(int* nums, int numsSize) {
    int i=0;
    while(i<numsSize){
        if(nums[i]==0){
            for(int j=i+1;j<numsSize;j++){
                nums[j-1]=nums[j];
            }
            nums[numsSize-1]=0;
            numsSize--;
        }else{
        i++;}
    }

}
