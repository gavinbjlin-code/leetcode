struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2)
{
    struct ListNode *head = NULL;
    struct ListNode *Previous = NULL;
    
    if(list1 == NULL)
    {
        return list2;
    }
    else if(list2 == NULL)
    {
        return list1;
    }

    if(list1->val < list2->val)
    {
        head = list1;
        Previous = list1;
        list1 = list1->next;
    }
    else
    {
        head = list2;
        Previous = list2;
        list2 = list2->next;
    }

    while(list1 != NULL && list2 != NULL)
    {
        if(list1->val < list2->val)
        {
            Previous->next = list1;
            Previous = list1;
            list1 = list1->next;
        }
        else
        {
            Previous->next = list2;
            Previous = list2;
            list2 = list2->next;
        }
    }
    if(list1 != NULL)
    {
        Previous->next = list1;
    }
    else
    {
        Previous->next = list2;
    }
    return head;
}