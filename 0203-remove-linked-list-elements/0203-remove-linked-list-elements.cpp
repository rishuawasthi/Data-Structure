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
    ListNode* removeElements(ListNode* head, int val) {

        while (head != NULL && head->val == val) {
            head = head->next;
        }

        if (head == NULL) {
            return head;
        }

        ListNode* node = head;
        while (node != NULL && node->next != NULL) {
            if (node->next->val == val) {
                ListNode* temp = node->next;
                node->next = temp->next;
                temp->next = NULL;
            } else {
                node = node->next;
            }
        }
        return head;
    }
};