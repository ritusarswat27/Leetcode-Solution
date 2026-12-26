class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> ans;
        vector<int> arr(101 , 0);
        for(int i=0; i<n; i++) {
            if(arr[bulbs[i]] == 0) {
                arr[bulbs[i]] = 1;
            }
            else arr[bulbs[i]] = 0;
        }
        for(int i=0; i<arr.size(); i++) {
            if(arr[i] == 1) {
                ans.push_back(i);
            }
        }
        sort(ans.begin() , ans.end());
        return ans;   
    }
};