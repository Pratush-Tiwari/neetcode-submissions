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
//     ListNode* reverseList(ListNode* head) {
//         ListNode* temp=head;
//         if(temp==NULL) return temp;

//         ListNode* a=nullptr;
//         ListNode* b=head;
//         ListNode* c=head->next;

//         while(c!=NULL){
//             b->next=a;
//             a=b;
//             b=c;
//             c=c->next;
//         }
//         b->next=a;
//         return b;
//     }
// };


class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* temp=head;
        if(temp==NULL) return temp;

        ListNode* a=nullptr;
        ListNode* b=head;

        while(b!=NULL){
            ListNode* t=b->next;
            b->next=a;
            a=b;
            b=t;
        }
        return a;
    }
};
