class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
    int c1=nums[0],c2=nums[0];
    int cc1=0,cc2=0;
    for(int x:nums){
        if(x==c1){
            cc1++;
        }
        else if(x==c2){
            cc2++;
        }
        else if(cc1==0){
            c1=x;
            cc1=1;
        }
        else if(cc2==0){
            c2=x;
            cc2=1;
        }
        else{
            cc1--;
            cc2--;
        }
    }
    int v1=0,v2=0;
    vector<int>ans;
    for(int x:nums){
        if(x==c1){
            v1++;
        }
        else if(x==c2){
            v2++;
        }
    }
    int n=nums.size()/3;
    if(v1>n){
      ans.push_back(c1);
    }
    if(c2!=c1 && v2>n){
        ans.push_back(c2);
    }
    return ans;
    }
};