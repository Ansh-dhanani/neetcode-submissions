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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int> pq;
        for(int i=0;i<lists.size();i++){
            ListNode* it=lists[i];
            while(it!=nullptr){
                pq.push(it->val);
                it=it->next;
            }
        }
        if(pq.empty()) return nullptr;
        ListNode* newhead=new ListNode(pq.top());
        pq.pop();
        ListNode* it=newhead;
        ListNode* temp=newhead;
        while(!pq.empty()){
            temp=new ListNode(pq.top());
            pq.pop();
            temp->next=it;
            it=temp;
        }
        return temp;
    }
};
