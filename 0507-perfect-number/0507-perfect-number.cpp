class Solution {
public:
    bool checkPerfectNumber(int num) {
        vector<int> v;
        for(int i=1;i<=(num/2);i++){
            if(num%i==0){
                v.push_back(i);
            }
        }
        int sum = accumulate(v.begin(),v.end(),0);
        if(sum==num){
            return true;
        }

        return false;
    }
};