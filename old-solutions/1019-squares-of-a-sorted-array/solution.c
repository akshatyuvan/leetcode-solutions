/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int* array=(int*)malloc(numsSize*sizeof(int));
    for(int i=0;i<numsSize;i++){
        array[i]=(nums[i]*nums[i]);
    }
    for(int j=0;j<numsSize-1;j++){
        for(int k=0;k<numsSize-j-1;k++){//becuase after every outer loop the largest element moves to the right
            if(array[k]>array[k+1]){
                int temp=array[k];
                array[k]=array[k+1];
                array[k+1]=temp;
            }
        }
    }
    *returnSize=numsSize;
    return array;
}
