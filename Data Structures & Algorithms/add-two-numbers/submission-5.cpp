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
//     ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
//         int a=0;
//         int b=0;
//         ListNode* n1 = new ListNode(0);
//         ListNode* dummy=n1;
//         while(l1!=NULL){
//             a=a*10+l1->val;
//             l1=l1->next;
//         }
//         while(l2!=NULL){
//             b=b*10+l2->val;
//             l2=l2->next;
//         }
//         int ra=0;
//         int rb=0;
//         while(a!=0){
//             int last=a%10;
//             ra=ra*10+last;
//             a=a/10;
//         }
//         while(b!=0){
//             int last=b%10;
//             rb=rb*10+last;
//             b=b/10;
//         }
//         int sum=ra+rb;
//         if(sum==0) return n1;
//         while(sum!=0){
//             int last=sum%10;
//             ListNode* n2 = new ListNode(last);
//             n1->next=n2;
//             n1=n1->next;
//             sum=sum/10;
//         }
//         return dummy->next;
//     }
// };


class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0;
        ListNode* ans=new ListNode(0);
        ListNode* temp=ans;

        while(l1!=nullptr && l2!=nullptr){
            int a=l1->val;
            int b=l2->val;
            int c=a+b+carry;
            carry=0;
            if(c<=9){
                ans->next=new ListNode(c);
                ans=ans->next;
            }
            else{
                int lastc=c%10;
                carry=c/10;
                ans->next=new ListNode(lastc);
                ans=ans->next;
            }
            l1=l1->next;
            l2=l2->next;
        }

        while(l1!=nullptr){
            int a=l1->val;
            int c=a+carry;
            carry=0;
            if(c<=9){
                ans->next=new ListNode(c);
                ans=ans->next;
            }
            else{
                int lastc=c%10;
                carry=c/10;
                ans->next=new ListNode(lastc);
                ans=ans->next;
            }
            l1=l1->next;
        }

        while(l2!=nullptr){
            int a=l2->val;
            int c=a+carry;
            carry=0;
            if(c<=9){
                ans->next=new ListNode(c);
                ans=ans->next;
            }
            else{
                int lastc=c%10;
                carry=c/10;
                ans->next=new ListNode(lastc);
                ans=ans->next;
            }
            l2=l2->next;
        }

        if(carry){
            ans->next=new ListNode(carry);
            ans=ans->next;
        }

        return temp->next;
        
    }
};
