/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result= (int*)malloc(2*sizeof(int));
    int left=0, right=1;
    while(left<numsSize-1 && right<numsSize){
        if(nums[left]+nums[right]!=target){
            right++;
            if(right==numsSize){
                left++;
                right=left+1;
            }
        }else{
            result[0]=left;
            result[1]=right;
            *returnSize=2;
            return result;
        }
    }
    *returnSize=0;
    return NULL;
}
