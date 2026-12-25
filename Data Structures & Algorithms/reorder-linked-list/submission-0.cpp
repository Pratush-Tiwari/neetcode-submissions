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
        vector<int> vp;
        ListNode* temp=head;
        while(temp!=nullptr){
            vp.push_back(temp->val);
            temp=temp->next;
        }
        int n = vp.size();
        int count=1;
        int pos=0;

        temp=head;
        while(temp!=nullptr){
            if(pos%2==0){
                temp->val=vp[pos/2];
            }
            else{
                temp->val=vp[n-count];
                count++;
            }
            temp=temp->next;
            pos++;
        }
    }
};
