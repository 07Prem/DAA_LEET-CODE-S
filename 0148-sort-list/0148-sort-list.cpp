/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if (head == NULL)
            return NULL;

        vector<int> nums;

        while (head != NULL) {
            nums.push_back(head->val);
            head = head->next;
        }

        sort(nums.begin(), nums.end());

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        for (int i = 0; i < nums.size(); i++) {
            temp->next = new ListNode(nums[i]);
            temp = temp->next;
        }

        return dummy->next;
    }
};