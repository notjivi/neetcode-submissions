
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0, j=heights.size()-1;
        int maxarea=0;
        int area;
        while(i<j){
            area = (j-i)*min(heights[i],heights[j]);
            maxarea = max(maxarea,area);
            if(heights[i]<heights[j]){
                i++;
                continue;
            }
            j--;
        }
        return maxarea;
    }
};
