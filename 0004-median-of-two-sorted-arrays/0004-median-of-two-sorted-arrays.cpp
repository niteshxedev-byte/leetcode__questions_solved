#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // Always binary search on the smaller array to ensure O(log(min(m, n)))
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();
        int low = 0, high = m;

        while (low <= high) {
            int i = low + (high - low) / 2; // Cut position in nums1
            int j = (m + n + 1) / 2 - i;    // Cut position in nums2

            // Handle out-of-bounds edges using INT_MIN and INT_MAX
            int maxLeft1 = (i == 0) ? INT_MIN : nums1[i - 1];
            int minRight1 = (i == m) ? INT_MAX : nums1[i];

            int maxLeft2 = (j == 0) ? INT_MIN : nums2[j - 1];
            int minRight2 = (j == n) ? INT_MAX : nums2[j];

            // Valid partition found
            if (maxLeft1 <= minRight2 && maxLeft2 <= minRight1) {
                if ((m + n) % 2 == 0) {
                    return (max(maxLeft1, maxLeft2) +
                            min(minRight1, minRight2)) /
                           2.0;
                } else {
                    return max(maxLeft1, maxLeft2);
                }
            }
            // Too far right in nums1; move cut left
            else if (maxLeft1 > minRight2) {
                high = i - 1;
            }
            // Too far left in nums1; move cut right
            else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};
