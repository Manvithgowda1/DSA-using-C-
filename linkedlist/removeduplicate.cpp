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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* cur=head;
        if(head==NULL){
            return head;
        }
        ListNode* n=head->next;
        while(n!=NULL){
            if(cur->val==n->val){
                cur->next=n->next;
                n=cur->next;
            }else{
                cur=cur->next;
                n=n->next;
            }
        }
        return head;
        
    }
};

// time complexity O(n)
// space comple O(1)

input : [1,1,2]
Output : [1,2]