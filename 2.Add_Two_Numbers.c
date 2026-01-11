/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2)
{
    int Carry = 0, Sum, val1, val2;
    struct ListNode *Result_List = (struct ListNode *)malloc(sizeof(struct ListNode));
    Result_List->next = NULL;

    Sum = l1->val + l2->val;
    if(Sum > 9)
        {
            Result_List->val = Sum % 10;
            Carry = 1;
        }
        else Result_List->val = Sum;
    l1 = l1->next;
    l2 = l2->next;

    struct ListNode *Current = Result_List;
    while(l1 != NULL || l2 != NULL || Carry != 0)
    {
        struct ListNode *newNode = (struct ListNode *)malloc(sizeof(struct ListNode));
        val1 = (l1 == NULL) ? 0 : l1->val;
        val2 = (l2 == NULL) ? 0 : l2->val;
        Sum = val1 + val2 + Carry;
        Carry = 0;
        if(Sum > 9)
        {
            newNode->val = Sum % 10;
            Carry = 1;
        }
        else newNode->val = Sum;
        Current->next = newNode;
        newNode->next = NULL;
        Current = newNode;
        if(l1 != NULL) l1 = l1->next;
        if(l2 != NULL) l2 = l2->next;
    }
    return Result_List;
}