struct ListNode* deleteDuplicates(struct ListNode* head)
{
    if(head == NULL) return head;
    
    struct ListNode *Previous = head;
    struct ListNode *Current = head;

    while(Current != NULL)
    {
        if(Previous->val != Current->val)
        {
            Previous->next = Current;
            Previous = Current;
        }
        Current = Current->next;
    }
    Previous->next = NULL;

    return head;
}