int removeDuplicates(int* nums, int numsSize) {
    int array[numsSize];
    int left=0, right=1;
    int count=1;
    while(left<numsSize-1&&right<numsSize){
        if(nums[left]==nums[right]){
            right++;
        }
        else{
            nums[count]=nums[right];
            left=right;
            right++;
            count++;
        }
    }
    return count;
}
