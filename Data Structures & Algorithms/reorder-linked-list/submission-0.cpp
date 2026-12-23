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
    bool stop = false;
    void recursion(ListNode*& head, ListNode* tail) {
        if (tail == nullptr) return;

        recursion(head, tail->next);
        if (stop) return;

        if (head == tail || head->next == tail) {
            tail->next = nullptr;
            stop = true;
            return;
        }

        ListNode* temp = head->next;
        head->next = tail;
        tail->next = temp;
        head = temp;
    }

    void reorderList(ListNode* head) {
        stop = false;
        recursion(head, head);
    }
};
