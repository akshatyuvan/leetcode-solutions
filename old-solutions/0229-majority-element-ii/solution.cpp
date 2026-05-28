class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ls;
        int el1=INT_MIN;
        int el2=INT_MIN;
        int c1=0, c2=0;
        for(int i=0;i<nums.size();i++){
            if(c1==0 && el2!=nums[i]){
                el1=nums[i];
                c1=1;
            }else if(c2==0 && el1!=nums[i]){
                el2=nums[i];
                c2=1;
            }else if(nums[i]==el1) c1++;
            else if(nums[i]==el2) c2++;
            else{
                c1--;
                c2--;
            }
        }
        c1=0, c2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==el1) c1++;
            if(nums[i]==el2) c2++;
        }
        if(c1>(nums.size()/3)) ls.push_back(el1);
        if(c2>(nums.size()/3)) ls.push_back(el2);
        return ls;
    }
};
