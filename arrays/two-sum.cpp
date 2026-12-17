#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int complement = target - nums[i];
            if (seen.count(complement)) {
                return {seen[complement], i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;

    // Typical case
    vector<int> v1 = {2, 7, 11, 15};
    assert((sol.twoSum(v1, 9) == vector<int>{0, 1}));

    // Edge cases: duplicate values and negative numbers
    vector<int> v2 = {3, 3};
    assert((sol.twoSum(v2, 6) == vector<int>{0, 1}));

    vector<int> v3 = {-3, 4, 3, 90};
    assert((sol.twoSum(v3, 0) == vector<int>{0, 2}));

    cout << "01-two-sum: All local tests passed!\n";
    return 0;
}