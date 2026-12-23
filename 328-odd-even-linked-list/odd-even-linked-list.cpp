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
    ListNode* oddEvenList(ListNode* head) {

        ListNode* l1 = new ListNode(0);
        ListNode* curr1 = l1;
        ListNode* l2 = new ListNode(0);
        ListNode* curr2 = l2;
        ListNode* temp = head;
        int i = 1 ;

        if(temp == nullptr)return nullptr;

        while(temp!=nullptr){
            if( i % 2 != 0){
                curr1->next = temp;
                curr1 = curr1->next;
            }
               
           

            else{
                curr2->next = temp;
                curr2 = curr2->next;
            }
            temp = temp->next;
            i++;
           


        }
        curr2->next =  nullptr;
        curr1->next = l2->next;
        return l1->next;

        
    }
};