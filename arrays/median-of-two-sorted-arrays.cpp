#include <algorithm>
#include <cassert>
#include <climits>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = (int)nums1.size();
        int n = (int)nums2.size();
        int low = 0, high = m;

        while (low <= high) {
            int i = low + (high - low) / 2;
            int j = (m + n + 1) / 2 - i;

            int left1 = (i == 0) ? INT_MIN : nums1[i - 1];
            int right1 = (i == m) ? INT_MAX : nums1[i];
            int left2 = (j == 0) ? INT_MIN : nums2[j - 1];
            int right2 = (j == n) ? INT_MAX : nums2[j];

            if (left1 <= right2 && left2 <= right1) {
                if ((m + n) % 2 == 0) {
                    return (max(left1, left2) + min(right1, right2)) / 2.0;
                }
                return max(left1, left2);
            } else if (left1 > right2) {
                high = i - 1;
            } else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};

int main() {
    Solution sol;

    // Typical cases
    vector<int> a1 = {1, 3}, b1 = {2};
    assert(sol.findMedianSortedArrays(a1, b1) == 2.0);

    vector<int> a2 = {1, 2}, b2 = {3, 4};
    assert(sol.findMedianSortedArrays(a2, b2) == 2.5);

    // Edge case: one empty array
    vector<int> a3 = {}, b3 = {1};
    assert(sol.findMedianSortedArrays(a3, b3) == 1.0);

    cout << "15-median-of-two-sorted-arrays: All local tests passed!\n";
    return 0;
}