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
    ListNode* partition(ListNode* head, int x) {
        if(!head)
            return nullptr;
        ListNode* less_than_x = new ListNode(-1);
        ListNode* greater_than_x = new ListNode(-1);
        ListNode* before = less_than_x, *after = greater_than_x;
        ListNode* curr = head;
        while(curr) {
            if(curr->val >= x) {
                after->next = curr;
                after = curr;
            } else {
                before->next = curr;
                before = curr;
            }
            curr = curr->next;
        }
        after->next = nullptr;
        before->next = greater_than_x->next;
        head = less_than_x->next;
        delete greater_than_x;
        delete less_than_x;
        return head;
    }
};