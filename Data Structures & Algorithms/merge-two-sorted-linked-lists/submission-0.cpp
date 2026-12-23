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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *ans=new Listnode();
        if(list1==nullptr) return list2;
        if(list2==nullptr) return list1;
        if(list1==nullptr && list2==nullptr) return list1;
        while(list1!=nullptr && list2!=nullptr){
            if(list1->val>list2->val){
                ans->val=list2->val;
                ans=ans->next;
            }else if(list2->val>list1->val){
                ans->val=list1->val;
            }else{
                ans->val=list1->val;
                ans->val=list2->val;
            }
        }
    }
};
