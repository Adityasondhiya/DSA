class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto i:arr) mp[i]++;
        
        int i=0;
        for(auto j:arr){
            if(mp[j]==1){
                i++;
                if(i==k) return j;
            }
        }

        return "";
        
    }
};