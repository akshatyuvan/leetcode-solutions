int minSubArrayLen(int target, int* nums, int numsSize) {
    int left=0;//keeps track of the first element of each window
    int right=0;
    int sum=0;
    int min=numsSize+1;// sometimes we will need the entire array for the answer
    while(right<numsSize){
        sum+=nums[right++];
        while(sum>=target){
            // int window=right-left+1;
            if(right-left<min){
                min=right-left;
            }
            sum-=nums[left++];
        }
    }
    return (min==numsSize+1)?0:min;
}
