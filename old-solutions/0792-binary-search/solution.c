int search(int* nums, int numsSize, int target) {
    int low=0;
    int high=numsSize-1;
    int mid=0;
    while(low<=high){
        mid=(low+high)/2;
        if(target==nums[mid]){
            return mid;
        }
        else if(target<nums[mid]){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
