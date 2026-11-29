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

// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int k=0;
//         ListNode* temp=head;
//         while(temp!=NULL){
//             temp=temp->next;
//             k++;
//         }
//         if(n==k){
//         ListNode* td=head;
//         head=head->next;
//         delete td;
//         }
//         else {
//         temp=head;
//         k=k-n;
//         while(k>1){
//             temp=temp->next;
//             k--;
//         }
//         ListNode* todel=temp->next;
//         temp->next=temp->next->next;
//         delete todel;
//         }
//         return head;
//     }
// };



class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0, head);
        ListNode* left=dummy;
        ListNode* right=head;
        while (n > 0 && right != nullptr) {
            right = right->next;
            n--;
        }
        while(right!=NULL){
            right=right->next;
            left=left->next;
        }
        ListNode* tdel=left->next;
        left->next=left->next->next;
        delete tdel;
        return dummy->next;
    }
};

