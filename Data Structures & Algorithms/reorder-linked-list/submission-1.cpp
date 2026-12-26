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
//     void reorderList(ListNode* head) {
//         vector<int> vp;
//         ListNode* temp=head;
//         while(temp!=nullptr){
//             vp.push_back(temp->val);
//             temp=temp->next;
//         }
//         int n = vp.size();
//         int count=1;
//         int pos=0;

//         temp=head;
//         while(temp!=nullptr){
//             if(pos%2==0){
//                 temp->val=vp[pos/2];
//             }
//             else{
//                 temp->val=vp[n-count];
//                 count++;
//             }
//             temp=temp->next;
//             pos++;
//         }
//     }
// };



class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;

        ListNode* slow=head;
        ListNode* fast=head->next;

        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* first=head;

        ListNode* rev=slow->next;
        slow->next=nullptr;

        ListNode* prev = nullptr;

        while(rev!=nullptr){
            ListNode* temp=rev->next;
            rev->next=prev;
            prev=rev;
            rev=temp;
        }

        ListNode* temp1=first;
        ListNode* temp2=prev;

        while(temp1!=nullptr){
            temp1=first->next;
            if(temp2==nullptr) return;
            temp2=prev->next;
            first->next=prev;
            prev->next=temp1;
            first=temp1;
            prev=temp2;
        }
       
    }
};
