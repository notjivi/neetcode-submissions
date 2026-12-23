class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int start1 = 0;
        int end1 = nums1.size();
        int end2 = nums2.size();

        int total = end1 + end2;
        int size = (total+1)/2;

        int minint = INT_MIN, maxint = INT_MAX;

        if(end1 > end2)
            return findMedianSortedArrays(nums2, nums1);

        while(start1 <= end1) {
            int x1 = (start1+end1)/2;
            int x2 = size-x1;

            int lx = x1 == 0 ? minint : nums1[x1-1];
            int rx = x1 == nums1.size() ? maxint : nums1[x1];

            int ly = x2 == 0 ? minint : nums2[x2-1];
            int ry = x2 == end2 ? maxint : nums2[x2];

            if(lx <= ry && ly <= rx) {
                if(total % 2 == 1)
                    return max(lx,ly);

                return ((double)max(lx,ly) + min(rx,ry))/2;
            }
            else if(lx > ry) {
                end1 = x1-1;
            }
            else {
                start1 = x1+1;
            }
        }

        return 0;
    }
};