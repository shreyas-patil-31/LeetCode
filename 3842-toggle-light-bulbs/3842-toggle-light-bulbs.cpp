class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> freq;
        for(int i=0;i<bulbs.size();i++){
            freq[bulbs[i]]++;
        }
        vector<int> v;
        unordered_map<int, int>::iterator it;
        for(it=freq.begin();it!=freq.end();it++){
            if(it->second%2!=0){
                v.push_back(it->first);
            }
        }
        sort(v.begin(),v.end());
        return v;
    }
};