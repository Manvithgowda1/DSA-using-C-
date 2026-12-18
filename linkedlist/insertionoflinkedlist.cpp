/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        while(headA!=NULL){
            ListNode* cur=headB;
            while(cur!=NULL){
                if(cur==headA){
                    return cur;
                }
                cur=cur->next;
            }
            headA=headA->next;

        }
        return NULL;
        
    }
};
// time complexity O(m*n)
// space complexity O(1)

Input: intersectVal = 8
listA = [4,1,8,4,5]
listB = [5,6,1,8,4,5]
skipA = 2
skipB = 3
Output: Intersected at '8'