class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        int n=height.size();
        vector<int> arr1(n, 0);
        vector<int> arr2(n, 0);
        arr1[0] = height[0];
        arr2[n-1] = height[n-1];
        for(int i=1; i<n; i++){
            arr1[i] = max(arr1[i-1], height[i]);
            arr2[n-i-1] = max(arr2[n-i], height[n-i-1]);
        }
        for(int i=0; i<n; i++){
            ans +=  min(arr1[i], arr2[i])- height[i];
            
        }
        return ans;
    }
};
