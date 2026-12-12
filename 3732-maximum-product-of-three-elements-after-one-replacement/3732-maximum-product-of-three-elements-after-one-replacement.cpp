class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>vec = nums;
        int n = vec.size();
        for(int i=0;i<n;i++){
            if(vec[i] < 0){
                vec[i] = -vec[i];
            }
        }
        sort(vec.begin(),vec.end());
        return 1LL * vec[n - 1] * vec[n - 2] * 100000;
    }
};