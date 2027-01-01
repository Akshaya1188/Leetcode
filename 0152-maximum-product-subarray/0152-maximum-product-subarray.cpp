class Solution {
public:
    int maxProduct(vector<int>& nums) {
    int n=nums.size();
    long long cmax=nums[0];
    long long cmin=nums[0];
    long long maxp=nums[0];
    for(int i=1;i<n;i++){
        long long cv=nums[i];
        long long pmax=cmax;
        long long pmin=cmin;
        if(cv>=cv*pmax && cv>=cv*pmin){
            cmax=cv;
        }
        else if(cv*pmax>=cv && cv*pmax>=cv*pmin){
            cmax=cv*pmax;
        }
        else{
            cmax=cv*pmin;
        }
        if(cv<=cv*pmax && cv<=cv*pmin){
            cmin=cv;
        }
        else if(cv*pmax<=cv && cv*pmax<=cv*pmin){
            cmin=cv*pmax;
        }
        else{
            cmin=cv*pmin;
        }
        if(cmax>maxp){
            maxp=cmax;
        }
    }  
    return int(maxp);
    }
};