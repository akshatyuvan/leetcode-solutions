double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int n=nums1Size+nums2Size;
    float median=0;
    float array[n];
    for(int i=0;i<nums1Size;i++){
        array[i]=nums1[i];
    }
    for(int i=0;i<nums2Size;i++){
        array[i+nums1Size]=nums2[i];
    }
    for(int k=0;k<n-1;k++){
        for(int a=0;a<n-k-1;a++){
            if(array[a]<array[a+1]){
                float temp=array[a];
                array[a]=array[a+1];
                array[a+1]=temp;
            }
        }
    }
    if(n%2==0){
        median=(array[(n-1)/2]+array[n/2])/2;
    }
    else{
        median=array[n/2];
    }
    return median;
}
