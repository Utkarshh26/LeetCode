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
private:
    ListNode* reverse(ListNode* head){
        ListNode* prev =nullptr;
        ListNode* temp = head;
        while(temp){
            ListNode* nxt = temp->next;
            temp ->next = prev;
            prev = temp;
            temp =nxt;
        }
        return prev;
    }
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverse(l1);
        l2 =reverse(l2);

        ListNode* t1 = l1;
        ListNode* t2 = l2;
        ListNode* dummyhead = new ListNode(-1);
        ListNode* current = dummyhead;
        int carry=0;

        while(t1 || t2){
            int sum= carry;
            if(t1){
                sum += t1->val;
                t1= t1 ->next;
            }
            if(t2){
                sum += t2->val;
                t2=t2 ->next;
            }
            current ->next =new ListNode(sum%10);
            carry = sum/10;
            current = current->next;
        }
        if(carry){
            current ->next =new ListNode(carry);
        }
        return reverse(dummyhead->next);
    }
};