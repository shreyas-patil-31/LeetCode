class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         vector<int> v;
        int n = nums.size()/3;
        int m = nums.size();
        unordered_map<int, int> freq;
        for(int i=0;i<m;i++){
            freq[nums[i]]++;
        }
        unordered_map<int, int>::iterator it;
        for(it=freq.begin();it!=freq.end();it++){
            if(it->second>n){
                v.push_back(it->first);
            }
        }
        return v;
    }
};