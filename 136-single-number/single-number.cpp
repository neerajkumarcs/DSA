class Solution {
public:
    int singleNumber(vector<int>& nums) {
    unordered_map<int,int> m;

    for(int i=0; i<nums.size(); i++){
       int x=nums[i];
        m[x]++;
    } 
    int freq=0;
    for(auto ele: m){
       if(ele.second==1) return ele.first;
    }
    return -1;
    }
};