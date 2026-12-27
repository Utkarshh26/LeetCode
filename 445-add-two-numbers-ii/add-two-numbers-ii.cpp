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
    void helper(ListNode* temp, stack<int>& st){
        while(temp){
            st.push(temp->val);
            temp = temp->next;
        }
    }
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int> s1;
        stack<int> s2;
        stack<int> s3;
        helper(l1,s1);
        helper(l2,s2);

        int carry =0;
        while(!s1.empty() || !s2.empty()){
            int sum = carry;
            if(!s1.empty()){
                sum+= s1.top();
                s1.pop();
            }
            if(!s2.empty()){
                sum+= s2.top();
                s2.pop();
            }
            s3.push(sum%10);
            carry =sum/10;
        }
        if(carry){
            s3.push(carry);
        }
        ListNode* dummy = new ListNode(-1);
        ListNode* curr =dummy;
        while(!s3.empty()){
            curr ->next = new ListNode(s3.top());
            curr=curr->next;
            s3.pop();
        }
        return dummy ->next;
    }
};