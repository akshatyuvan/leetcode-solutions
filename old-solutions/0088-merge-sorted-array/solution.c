void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    for(int i=m;i<nums1Size;i++){
        nums1[i]=nums2[i-m];
    }
    for(int j=0;j<nums1Size-1;j++){
        for(int k=0;k<nums1Size-j-1;k++){
            if(nums1[k]>nums1[k+1]){
                int temp=nums1[k];
                nums1[k]=nums1[k+1];
                nums1[k+1]=temp;
            }
        }
    }
}
