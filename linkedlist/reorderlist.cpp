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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL)
            return;
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* rev=NULL;
        while(fast!=NULL && fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* cur=slow->next;
        slow->next=NULL;
        while(cur!=NULL){
            ListNode* temp = cur->next;
            cur->next = rev;
            rev = cur;
            cur = temp;
        }
        ListNode* first=head;
        ListNode* second=rev;
        while(second!=NULL){
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;
            first->next=second;
            second->next=temp1;
            first=temp1;
            second=temp2;
        }

    }
};

// time complexity O(n) where n is the number of nodes in the linked list
// space complexity O(1)

input: head = [1,2,3,4]
output: [1,4,2,3]
