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
    ListNode* revv(ListNode* head)
    {
        ListNode* prev= NULL;
        ListNode* curr=head;
        while(curr!=NULL)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev= curr;
            curr=next;
        }
        return prev;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode *rev = revv(head);
        if(n==1)
        {
            ListNode* temp=rev;
            rev=rev->next;
            delete temp;
            return revv(rev);;
        }
        ListNode*temp =rev;
        for(int i =1;i<n-1;i++)
        {
        temp = temp->next;
        }
        ListNode* temp1=temp->next;
        temp->next=temp->next->next;
        delete temp1;
        return revv(rev);



        
    }
};
