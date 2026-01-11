int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    typedef struct Hash_Table
    {
        int key;
        int index;
        struct Hash_Table *next;
    }Hash_Table;
    
    *returnSize = 2;
    int *result = (int *)malloc(sizeof(int) * 2);

    int tableSize = 1000;
    Hash_Table *Bucket = (Hash_Table *)malloc(sizeof(Hash_Table) * tableSize);
    for(int i = 0; i < tableSize; i++)
    {
        Bucket[i].next = NULL;
    }

    for(int i = 0; i < numsSize; i++)
    {
        int mate = target - nums[i];
        int matePosition = abs(mate) % tableSize;
        Hash_Table *Current = Bucket[matePosition].next;
        
        while(Current != NULL)
        {
            if(Current->key == mate)
            {
                result[0] = Current->index;
                result[1] = i;
                return result;
            }
            Current = Current->next;
        }

        int Position = abs(nums[i]) % tableSize;
        Hash_Table *newNode = (Hash_Table *)malloc(sizeof(Hash_Table));
        newNode->next = Bucket[Position].next;
        Bucket[Position].next = newNode->next;
        Bucket[Position].next = newNode;
        newNode->index = i;
        newNode->key = nums[i];
    }
    return 0;
}
  