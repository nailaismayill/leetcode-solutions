#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int carry = 0;

        while (l1 != nullptr || l2 != nullptr || carry != 0) {
            int sum = carry;
            if (l1 != nullptr) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                sum += l2->val;
                l2 = l2->next;
            }
            carry = sum / 10;
            tail->next = new ListNode(sum % 10);
            tail = tail->next;
        }

        return dummy.next;
    }
};

ListNode* buildList(const vector<int>& vals) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int v : vals) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

vector<int> toVector(ListNode* head) {
    vector<int> out;
    while (head != nullptr) {
        out.push_back(head->val);
        head = head->next;
    }
    return out;
}

int main() {
    Solution sol;

    // Typical case: 342 + 465 = 807
    assert((toVector(sol.addTwoNumbers(buildList({2, 4, 3}), buildList({5, 6, 4}))) == vector<int>{7, 0, 8}));

    // Edge cases: different lengths + final carry
    assert((toVector(sol.addTwoNumbers(buildList({9, 9, 9}), buildList({1}))) == vector<int>{0, 0, 0, 1}));
    assert((toVector(sol.addTwoNumbers(buildList({0}), buildList({0}))) == vector<int>{0}));

    cout << "10-add-two-numbers: All local tests passed!\n";
    return 0;
}