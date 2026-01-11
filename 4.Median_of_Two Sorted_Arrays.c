#define MAX(a,b) ((a > b) ? a : b)
#define MIN(a,b) ((a > b) ? b : a)

double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size)
{
    if(nums1Size > nums2Size) return findMedianSortedArrays(nums2, nums2Size, nums1, nums1Size);

    bool even = false;
    int middle = (nums1Size + nums2Size + 1) / 2;
    if((nums1Size + nums2Size) % 2 == 0) even = true;

    int low = 0;
    int high = nums1Size;

    while(low <= high)
    {
        int Partition1 = (low + high) / 2;
        int Partition2 = middle - Partition1;

        int Left1 = (Partition1 == 0) ? INT_MIN : nums1[Partition1 - 1];
        int Right1 = (Partition1 == nums1Size) ? INT_MAX : nums1[Partition1];

        int Left2 = (Partition2 == 0) ? INT_MIN : nums2[Partition2 - 1];
        int Right2 = (Partition2 == nums2Size) ? INT_MAX : nums2[Partition2];

        if(MAX(Left1, Left2) <= MIN(Right1, Right2))
        {
            if(even) return (double)(MAX(Left1, Left2) + MIN(Right1, Right2)) / 2;
            else return (double)(MAX(Left1, Left2));
        }
        else if(Left1 > Right2)
        {
            high = Partition1 - 1;
        }
        else if(Right1 < Left2)
        {
            low = Partition1 + 1;
        }
    }
    return 0.0;
}